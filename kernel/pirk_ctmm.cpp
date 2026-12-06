#include <pfaces-sdk.h>
#include "pirk.h"

namespace pirk{

	size_t ctmm_saveData(
		const pfaces2DKernel& thisKernel,
		const pfacesParallelProgram& thisParallelProgram,
		std::vector<std::shared_ptr<void>>& postExecuteParamsList) {

		(void)thisKernel;
		(void)postExecuteParamsList;

		//pfacesTerminal::showInfoMessage("This is where I'd write to a save file... IF I HAD ONE\nCTMM");
		//pirk* knl = ((pirk*)(&thisKernel));
		//float* A = (float*)(thisParallelProgram.m_dataPool[1].first);
		////  pfacesTerminal::showMessage("Successor lower\n-------------------");
		////  for(int i = 0; i < 2 * knl->states_dim; i++) {
		////      pfacesTerminal::showMessage(std::to_string(A[i]));
		////      if(i == knl->states_dim -1){
		////        pfacesTerminal::showMessage("Successor upper\n-------------------");
		////      }
		////    }

		saveBufferToFile(thisParallelProgram, thisParallelProgram.m_dataPool[1].first, thisParallelProgram.m_dataPool[1].second, "result_ctmm_radius");
		if (thisParallelProgram.m_dataPool.size() > 9) {
			saveBufferToFile(thisParallelProgram, thisParallelProgram.m_dataPool[9].first, thisParallelProgram.m_dataPool[9].second, "result_ctmm_center");
		}

		return 0;
	}

    void pirk::initializeCTMM(const std::shared_ptr<pfacesKernelLaunchState>& spLaunchState){

	std::string mem_fingerprint_file =
		spLaunchState->getKernelPackPath() + std::string("ctmm") +
		std::string(PFACES_PATH_SPLITTER) + std::string("ctmm.mem");

    /* ----------------------------------------------------------------------------------------------------------------------------- */
    /* begin code for creating the "initialize" kernel function (function 10) */
    pfacesKernelFunction function_ctmm_initialize(
        "ctmm_initialize",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    pfacesKernelFunctionArguments args_ctmm_initialize = pfacesKernelFunctionArguments::loadFromFile(
        mem_fingerprint_file,  /* name of the file to load the fingerprint from */
        "ctmm_initialize",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    function_ctmm_initialize.setArguments(args_ctmm_initialize);
    addKernelFunction(function_ctmm_initialize);
    /* end code for creating the "initialize_center" kernel function */
    /* ----------------------------------------------------------------------------------------------------------------------------- */

    /* ----------------------------------------------------------------------------------------------------------------------------- */
    /* begin code for creating the "integrate_1" kernel function (function 11) */
    pfacesKernelFunction function_ctmm_integrate_1(
        "ctmm_integrate_1",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    pfacesKernelFunctionArguments args_ctmm_integrate_1 = pfacesKernelFunctionArguments::loadFromFile(
        mem_fingerprint_file,  /* name of the file to load the fingerprint from */
        "ctmm_integrate_1",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    function_ctmm_integrate_1.setArguments(args_ctmm_integrate_1);
    addKernelFunction(function_ctmm_integrate_1);
    /* end code for creating the "integrate_1_center" kernel function */
    /* ----------------------------------------------------------------------------------------------------------------------------- */

    /* ----------------------------------------------------------------------------------------------------------------------------- */
    /* begin code for creating the "integrate_2" kernel function (function 12) */
    pfacesKernelFunction function_ctmm_integrate_2(
        "ctmm_integrate_2",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    pfacesKernelFunctionArguments args_ctmm_integrate_2 = pfacesKernelFunctionArguments::loadFromFile(
        mem_fingerprint_file,  /* name of the file to load the fingerprint from */
        "ctmm_integrate_2",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    function_ctmm_integrate_2.setArguments(args_ctmm_integrate_2);
    addKernelFunction(function_ctmm_integrate_2);
    /* end code for creating the "integrate_2_center" kernel function */
    /* ----------------------------------------------------------------------------------------------------------------------------- */

    /* ----------------------------------------------------------------------------------------------------------------------------- */
    /* begin code for creating the "integrate_3" kernel function (function 13) */
    pfacesKernelFunction function_ctmm_integrate_3(
        "ctmm_integrate_3",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    pfacesKernelFunctionArguments args_ctmm_integrate_3 = pfacesKernelFunctionArguments::loadFromFile(
        mem_fingerprint_file,  /* name of the file to load the fingerprint from */
        "ctmm_integrate_3",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    function_ctmm_integrate_3.setArguments(args_ctmm_integrate_3);
    addKernelFunction(function_ctmm_integrate_3);
    /* end code for creating the "integrate_3_center" kernel function */
    /* ----------------------------------------------------------------------------------------------------------------------------- */

    /* ----------------------------------------------------------------------------------------------------------------------------- */
    /* begin code for creating the "integrate_4" kernel function (function 14) */
    pfacesKernelFunction function_ctmm_integrate_4(
        "ctmm_integrate_4",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    pfacesKernelFunctionArguments args_ctmm_integrate_4 = pfacesKernelFunctionArguments::loadFromFile(
        mem_fingerprint_file,  /* name of the file to load the fingerprint from */
        "ctmm_integrate_4",  /* name of the function to add */
        {"initial_state", "final_state", "input", "k0","k1","k2","k3","tmp", "t"}  /* list of the names of its args */
    );
    function_ctmm_integrate_4.setArguments(args_ctmm_integrate_4);
    addKernelFunction(function_ctmm_integrate_4);
    /* end code for creating the "integrate_4_center" kernel function */
    /* ----------------------------------------------------------------------------------------------------------------------------- */

    }

    void pirk::configureParallelProgramCTMM(pfacesParallelProgram& parallelProgram){

    // A parallel advisor used for task scheduling
    pfacesParallelAdvisor parallelAdvisor(parallelProgram.getMachine(), parallelProgram.getTargetDevicesIndicies());

    /* This range specifies how the task is going to be split up. */
    pfacesTerminal::showInfoMessage(std::to_string(states_dim));
    cl::NDRange ndUniversalRangeStateDim(
        pfacesBigInt::getPrimitiveValue(2*states_dim),
        pfacesBigInt::getPrimitiveValue(1)  /* dummy value, no need for second dimension */
    );
    /* note: if you want to use more or fewer dimensions than 2, you can still use this function.
    *       you just give it as many arguments as you want dimensions. */

    std::pair<cl::NDRange, cl::NDRange> stateDimProcessRangeAndOffset = parallelAdvisor.getProcessNDRangeAndOffset(ndUniversalRangeStateDim);
    cl::NDRange ndProcessRangeStateDim = stateDimProcessRangeAndOffset.first;
    cl::NDRange ndProcessOffsetStateDim = stateDimProcessRangeAndOffset.second;

    cl::NDRange ndUniversalOffsetStateDim = cl::NullRange;

    bool multiple_devices = parallelProgram.countTargetDevices() > 1;

    std::vector<std::shared_ptr<pfacesDeviceExecuteJob>> baseJobs = parallelAdvisor.distributeJob(
            *this,
            1, /* reference compute kernel: ctmm_integrate_1 */
            ndProcessRangeStateDim,
            ndProcessOffsetStateDim,
            parallelProgram.m_isFixedJobDistribution,
            parallelProgram.m_fixedJobDistribution,
            true, false, false
    );

    auto cloneJobsForFunc = [&](size_t funcIdx) {
        std::vector<std::shared_ptr<pfacesDeviceExecuteJob>> out;
        const auto& kfunc = getKernelFunction(funcIdx);
        const auto& kargs = kfunc.getArguments();
        for (const auto& bj : baseJobs) {
            auto job = std::make_shared<pfacesDeviceExecuteJob>(bj->getDevice());
            job->setKernelFunctionIdx((int)funcIdx, kfunc.countArguments());
            size_t xOff = std::numeric_limits<size_t>::max();
            size_t xEnd = 0;
            for (const auto& t : bj->getTasks()) {
                job->addTask(t);
                xOff = std::min(xOff, t->ndRangeOffset[0]);
                xEnd = std::max(xEnd, t->ndRangeOffset[0] + t->ndRangeGlobal[0]);
            }
            size_t xCnt = (xEnd > xOff) ? (xEnd - xOff) : 0;
            if (multiple_devices) {
                for (size_t a = 0; a < kfunc.countArguments(); a++) {
                    if (kargs.m_requiresSubBuffering[a]) {
                        size_t elemBytes = kargs.m_baseTypeSize[a];
                        job->setSubBufferBase(a, xOff * elemBytes);
                        job->setSubBufferSize(a, xCnt * elemBytes);
                    }
                }
            }
            out.push_back(job);
        }
        return out;
    };

    std::vector<std::shared_ptr<pfacesDeviceExecuteJob>> jobsPerDev_ctmm_initialize = cloneJobsForFunc(0);
    std::vector<std::shared_ptr<pfacesDeviceExecuteJob>> jobsPerDev_ctmm_integrate_1 = cloneJobsForFunc(1);
    std::vector<std::shared_ptr<pfacesDeviceExecuteJob>> jobsPerDev_ctmm_integrate_2 = cloneJobsForFunc(2);
    std::vector<std::shared_ptr<pfacesDeviceExecuteJob>> jobsPerDev_ctmm_integrate_3 = cloneJobsForFunc(3);
    std::vector<std::shared_ptr<pfacesDeviceExecuteJob>> jobsPerDev_ctmm_integrate_4 = cloneJobsForFunc(4);

    parallelAdvisor.printTaskSchedulingReport(
        parallelProgram.getMachine(),
        {
        "ctmm_initialize",
            "ctmm_integrate_1",
            "ctmm_integrate_2",
            "ctmm_integrate_3",
            "ctmm_integrate_4",
        },
        {
        jobsPerDev_ctmm_initialize,
            jobsPerDev_ctmm_integrate_1,
            jobsPerDev_ctmm_integrate_2,
            jobsPerDev_ctmm_integrate_3,
            jobsPerDev_ctmm_integrate_4,
        },
        ndUniversalRangeStateDim[0]
    );


    // ---------------------------------------------------------
    // MEMORY ALLOCATION
    // ---------------------------------------------------------
    /**/
    std::vector<std::pair<char*, size_t>> dataPool;
    pFacesMemoryAllocationReport memReport;
    memReport = allocateMemory(dataPool, parallelProgram.getMachine(), parallelProgram.getTargetDevicesIndicies(),
                pfacesUtils::oclGetRangeVolume(ndProcessRangeStateDim), false);

    memReport.PrintReport();

    // ---------------------------------------------------------
    // Creating the parallel program
    // ---------------------------------------------------------
    std::vector<std::shared_ptr<pfacesInstruction>> instrList;
    const cl::Device& dataAccessDevice = parallelProgram.getTargetDevices()[0];

    // preparing some commonly used instructions

    std::shared_ptr<pfacesDeviceReadJob> jobReadAllData;
    std::shared_ptr<pfacesInstruction> instr_readAllData = std::make_shared<pfacesInstruction>();


    jobReadAllData = std::make_shared<pfacesDeviceReadJob>(dataAccessDevice);

    jobReadAllData->setKernelFunctionIdx(  /* this function tells the instruction where to read the data from */
        1,  /* index of the kernel function we're to read data from (0 in this case, since matrixAdd is index 0 */
        8  /* how many arguments it has (matrixAdd takes 3; the two matrices to add, and the result */
    );
    instr_readAllData->setAsReadAllDeviceData(jobReadAllData);

    std::shared_ptr<pfacesDeviceWriteJob> jobWriteAllData;
    std::shared_ptr<pfacesInstruction> instr_writeAllData = std::make_shared<pfacesInstruction>();
    jobWriteAllData = std::make_shared<pfacesDeviceWriteJob>(dataAccessDevice);
    jobWriteAllData->setKernelFunctionIdx(
        1,  /* index of the kernel function we're to write data to */
        8  /* how many arguments it has */
    );
    instr_writeAllData->setAsWriteAllDeviceData(jobWriteAllData);

    std::shared_ptr<pfacesInstruction> instrSyncPoint = std::make_shared<pfacesInstruction>();
    instrSyncPoint->setAsBlockingSyncPoint();

    std::shared_ptr<pfacesInstruction> instrLogOn = std::make_shared<pfacesInstruction>();
    instrLogOn->setAsLogOn();

    std::shared_ptr<pfacesInstruction> instrLogOff = std::make_shared<pfacesInstruction>();
    instrLogOff->setAsLogOff();

    // INSTRUCTION: a start message
    std::shared_ptr<pfacesInstruction> instrMsg_start = std::make_shared<pfacesInstruction>();
    instrMsg_start->setAsMessage("The program has started (CTMM Method).");
    instrList.push_back(instrMsg_start);

    // INSTRUCTION: write memory bags to devices
    // if not using th direct access to host memory, we write the data to the device memory
    // and followed by a barrier to sync among all device threads
    if (!parallelProgram.m_useHostMemory) {
        instrList.push_back(instr_writeAllData);
        if (parallelProgram.countTargetDevices() > 1)
        instrList.push_back(instrSyncPoint);
    }

    std::shared_ptr<pfacesInstruction> instrMsg0 = std::make_shared<pfacesInstruction>();
    instrMsg0->setAsMessage("Initializing integration...");
    instrList.push_back(instrMsg0);

    // INSTRUCTIONS: initializing for center integration
    for (size_t i = 0; i < jobsPerDev_ctmm_initialize.size(); i++) {
        std::shared_ptr<pfacesInstruction> tmpExecuteInstr = std::make_shared<pfacesInstruction>();
        tmpExecuteInstr->setAsDeviceExecute(jobsPerDev_ctmm_initialize[i]);
        instrList.push_back(tmpExecuteInstr);
    }

    // INSTRUCTION: a sync point after initialization
    instrList.push_back(instrSyncPoint);

    bool discreteMultiDev = !parallelProgram.m_useHostMemory && baseJobs.size() > 1;
    auto pushSyncBuf = [&](size_t funcIdx, size_t argIdx) {
        if (!discreteMultiDev) return;
        size_t nArgs = getKernelFunction(funcIdx).countArguments();
        auto rJob = std::make_shared<pfacesDeviceReadJob>(dataAccessDevice, funcIdx, nArgs, argIdx);
        auto rInstr = std::make_shared<pfacesInstruction>();
        rInstr->setAsReadDeviceBuffer(rJob);
        auto wJob = std::make_shared<pfacesDeviceWriteJob>(dataAccessDevice, funcIdx, nArgs, argIdx);
        auto wInstr = std::make_shared<pfacesInstruction>();
        wInstr->setAsWriteDeviceBuffer(wJob);
        instrList.push_back(rInstr);
        instrList.push_back(instrSyncPoint);
        instrList.push_back(wInstr);
        instrList.push_back(instrSyncPoint);
    };

    pushSyncBuf(0, 1); /* final_state */
    pushSyncBuf(0, 2); /* input */

    std::shared_ptr<pfacesInstruction> instrMsg1 = std::make_shared<pfacesInstruction>();
    instrMsg1->setAsMessage("Performing integration...");
    instrList.push_back(instrMsg1);

    size_t rk4_nint = 5;
	size_t total_steps = nsteps * rk4_nint;

    for (size_t w = 0; w < total_steps; w++) {

        // INSTRUCTIONS: Perform integration 1
        for (size_t i = 0; i < jobsPerDev_ctmm_integrate_1.size(); i++) {
            std::shared_ptr<pfacesInstruction> tmpExecuteInstr = std::make_shared<pfacesInstruction>();
            tmpExecuteInstr->setAsDeviceExecute(jobsPerDev_ctmm_integrate_1[i]);
            instrList.push_back(tmpExecuteInstr);
        }
        if (multiple_devices){
            instrList.push_back(instrSyncPoint);
            pushSyncBuf(1, 7); /* tmp */
        }
        // INSTRUCTIONS: Perform integration 2
        for (size_t i = 0; i < jobsPerDev_ctmm_integrate_2.size(); i++) {
            std::shared_ptr<pfacesInstruction> tmpExecuteInstr = std::make_shared<pfacesInstruction>();
            tmpExecuteInstr->setAsDeviceExecute(jobsPerDev_ctmm_integrate_2[i]);
            instrList.push_back(tmpExecuteInstr);
        }
        if (multiple_devices){
            instrList.push_back(instrSyncPoint);
            pushSyncBuf(2, 0); /* initial_state (ping-pong tmp2) */
        }

        // INSTRUCTIONS: Perform integration 3
        for (size_t i = 0; i < jobsPerDev_ctmm_integrate_3.size(); i++) {
            std::shared_ptr<pfacesInstruction> tmpExecuteInstr = std::make_shared<pfacesInstruction>();
            tmpExecuteInstr->setAsDeviceExecute(jobsPerDev_ctmm_integrate_3[i]);
            instrList.push_back(tmpExecuteInstr);
        }
        if (multiple_devices){
            instrList.push_back(instrSyncPoint);
            pushSyncBuf(3, 7); /* tmp */
        }

        // INSTRUCTIONS: Perform integration 4
        for (size_t i = 0; i < jobsPerDev_ctmm_integrate_4.size(); i++) {
            std::shared_ptr<pfacesInstruction> tmpExecuteInstr = std::make_shared<pfacesInstruction>();
            tmpExecuteInstr->setAsDeviceExecute(jobsPerDev_ctmm_integrate_4[i]);
            instrList.push_back(tmpExecuteInstr);
        }
        if (multiple_devices){
            instrList.push_back(instrSyncPoint);
            pushSyncBuf(4, 1); /* final_state */
        }

    }


    // INSTRUCTION: a sync point after center integration
    instrList.push_back(instrSyncPoint);

    std::shared_ptr<pfacesInstruction> instrMsg2 = std::make_shared<pfacesInstruction>();
    instrMsg2->setAsMessage("Initializing radius integration...");
    instrList.push_back(instrMsg2);

    // INSTRUCTION: read memory bags from devices
    // if not using direct access to host memory, we write the data to the device memory
    // and followed by a barrier to sync among all device threads
    if (!parallelProgram.m_useHostMemory) {
        instrList.push_back(instr_readAllData);
        if (parallelProgram.countTargetDevices() > 1)
        instrList.push_back(instrSyncPoint);
    }

    // INSTRUCTION: a sync point after the matrix elements have all been added together
    instrList.push_back(instrSyncPoint);


    // INSTRUCTION: a message
    // Notify the user that abstraction is complete
    std::shared_ptr<pfacesInstruction> instr_MsgAddComplete = std::make_shared<pfacesInstruction>();
    instr_MsgAddComplete->setAsMessage("program complete.");
    instrList.push_back(instr_MsgAddComplete);

    // INSTRUCTION: last instructin is a sync point !
    instrList.push_back(instrSyncPoint);

    // ---------------------------------------------------------
    // Finalize !
    // ---------------------------------------------------------
    // setting the params back to the parallel program
    parallelProgram.m_Universal_globalNDRange = ndUniversalRangeStateDim;
    parallelProgram.m_Universal_offsetNDRange = ndUniversalOffsetStateDim;
    parallelProgram.m_dataPool = dataPool;
    parallelProgram.m_spInstructionList = instrList;


    }

}  /* end of pirk namespace */
