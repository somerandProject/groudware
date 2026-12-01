// rea decompile_all
// name: FUN_002522d4
// address: 0x2522d4
// body: available
// range: 0x2522d4-0x252a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x252a20 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_002522d4(void)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  byte local_94 [92];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (((DAT_004adcf0 & 1) == 0) && (iVar4 = FUN_00488f74(&DAT_004adcf0), iVar4 != 0)) {
    memset(&DAT_004adcf8,0,0x2f0);
    uVar5 = __system_property_get("ro.build.version.sdk",local_94);
    DAT_004adcfc = 0;
    if (uVar5 != 0) {
      pbVar1 = local_94;
      for (uVar8 = (ulong)(uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)); uVar8 != 0;
          uVar8 = uVar8 - 1) {
        bVar2 = *pbVar1;
        if (9 < bVar2 - 0x30) {
          DAT_004adcfc = 0xffff;
          break;
        }
        pbVar1 = pbVar1 + 1;
        DAT_004adcfc = (uint)bVar2 + DAT_004adcfc * 10 + -0x30;
      }
    }
    if (DAT_004adcfc < 0x1b) {
      fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,
              "nnapi error: requires android sdk version to be at least %d\n",0x1b);
      DAT_004adcf8 = 0;
    }
    else {
      lVar6 = FUN_00252a88("libneuralnetworks.so");
      if (lVar6 == 0) {
        lVar7 = dlerror();
        if (lVar7 != 0) {
          fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n\n",lVar7);
        }
        fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,
                "nnapi error: unable to open library %s\n","libneuralnetworks.so");
      }
      DAT_004adcf8 = lVar6 != 0;
      DAT_004add08 = FUN_00252a24(lVar6,"ANeuralNetworksMemory_createFromFd",0);
      DAT_004add10 = FUN_00252a7c(DAT_004add08,"ANeuralNetworksMemory_free");
      DAT_004add18 = FUN_00252a7c(DAT_004add10,"ANeuralNetworksModel_create");
      DAT_004add20 = FUN_00252a7c(DAT_004add18,"ANeuralNetworksModel_free");
      DAT_004add28 = FUN_00252a7c(DAT_004add20,"ANeuralNetworksModel_finish");
      DAT_004add30 = FUN_00252a7c(DAT_004add28,"ANeuralNetworksModel_addOperand");
      DAT_004add38 = FUN_00252a7c(DAT_004add30,"ANeuralNetworksModel_setOperandValue");
      DAT_004add40 = FUN_00252a70(DAT_004add38,
                                  "ANeuralNetworksModel_setOperandSymmPerChannelQuantParams");
      DAT_004add48 = FUN_00252a7c(DAT_004add40,"ANeuralNetworksModel_setOperandValueFromMemory");
      DAT_004add50 = FUN_00252a7c(DAT_004add48,"ANeuralNetworksModel_addOperation");
      DAT_004add58 = FUN_00252a7c(DAT_004add50,"ANeuralNetworksModel_identifyInputsAndOutputs");
      DAT_004add68 = FUN_00252a7c(DAT_004add58,"ANeuralNetworksCompilation_create");
      DAT_004add70 = FUN_00252a7c(DAT_004add68,"ANeuralNetworksCompilation_free");
      DAT_004add78 = FUN_00252a7c(DAT_004add70,"ANeuralNetworksCompilation_setPreference");
      DAT_004add80 = FUN_00252a7c(DAT_004add78,"ANeuralNetworksCompilation_finish");
      DAT_004add88 = FUN_00252a7c(DAT_004add80,"ANeuralNetworksExecution_create");
      DAT_004add90 = FUN_00252a7c(DAT_004add88,"ANeuralNetworksExecution_free");
      DAT_004add98 = FUN_00252a7c(DAT_004add90,"ANeuralNetworksExecution_setInput");
      DAT_004adda0 = FUN_00252a7c(DAT_004add98,"ANeuralNetworksExecution_setInputFromMemory");
      DAT_004adda8 = FUN_00252a7c(DAT_004adda0,"ANeuralNetworksExecution_setOutput");
      DAT_004addb0 = FUN_00252a7c(DAT_004adda8,"ANeuralNetworksExecution_setOutputFromMemory");
      DAT_004addb8 = FUN_00252a7c(DAT_004addb0,"ANeuralNetworksExecution_startCompute");
      DAT_004addc0 = FUN_00252a7c(DAT_004addb8,"ANeuralNetworksEvent_wait");
      DAT_004addc8 = FUN_00252a7c(DAT_004addc0,"ANeuralNetworksEvent_free");
      DAT_004addd0 = FUN_00252204();
      DAT_004add60 = FUN_00252a70(DAT_004addd0,
                                  "ANeuralNetworksModel_relaxComputationFloat32toFloat16");
      DAT_004addd8 = FUN_00252a70(DAT_004add60,"ANeuralNetworks_getDeviceCount");
      DAT_004adde0 = FUN_00252a70(DAT_004addd8,"ANeuralNetworks_getDevice");
      DAT_004adde8 = FUN_00252a70(DAT_004adde0,"ANeuralNetworksDevice_getName");
      DAT_004addf0 = FUN_00252a70(DAT_004adde8,"ANeuralNetworksDevice_getVersion");
      DAT_004addf8 = FUN_00252a70(DAT_004addf0,"ANeuralNetworksDevice_getFeatureLevel");
      DAT_004ade00 = FUN_00252a70(DAT_004addf8,"ANeuralNetworksDevice_getType");
      DAT_004ade08 = FUN_00252a70(DAT_004ade00,
                                  "ANeuralNetworksModel_getSupportedOperationsForDevices");
      DAT_004ade10 = FUN_00252a70(DAT_004ade08,"ANeuralNetworksCompilation_createForDevices");
      DAT_004ade18 = FUN_00252a70(DAT_004ade10,"ANeuralNetworksCompilation_setCaching");
      DAT_004ade30 = FUN_00252a70(DAT_004ade18,"ANeuralNetworksExecution_compute");
      DAT_004ade48 = FUN_00252a70(DAT_004ade30,"ANeuralNetworksExecution_getOutputOperandRank");
      DAT_004ade50 = FUN_00252a70(DAT_004ade48,"ANeuralNetworksExecution_getOutputOperandDimensions"
                                 );
      DAT_004ade58 = FUN_00252a70(DAT_004ade50,"ANeuralNetworksBurst_create");
      DAT_004ade60 = FUN_00252a70(DAT_004ade58,"ANeuralNetworksBurst_free");
      DAT_004ade68 = FUN_00252a70(DAT_004ade60,"ANeuralNetworksExecution_burstCompute");
      DAT_004ade70 = FUN_00252a70(DAT_004ade68,"ANeuralNetworksMemory_createFromAHardwareBuffer");
      DAT_004ade78 = FUN_00252a70(DAT_004ade70,"ANeuralNetworksExecution_setMeasureTiming");
      DAT_004ade80 = FUN_00252a70(DAT_004ade78,"ANeuralNetworksExecution_getDuration");
      DAT_004ade88 = FUN_00252a70(DAT_004ade80,"ANeuralNetworksDevice_getExtensionSupport");
      DAT_004ade90 = FUN_00252a70(DAT_004ade88,"ANeuralNetworksModel_getExtensionOperandType");
      DAT_004ade98 = FUN_00252a70(DAT_004ade90,"ANeuralNetworksModel_getExtensionOperationType");
      DAT_004adea0 = FUN_00252a70(DAT_004ade98,"ANeuralNetworksModel_setOperandExtensionData");
      DAT_004ade20 = FUN_00252a70(DAT_004adea0,"ANeuralNetworksCompilation_setTimeout");
      DAT_004ade28 = FUN_00252a70(DAT_004ade20,"ANeuralNetworksCompilation_setPriority");
      DAT_004ade38 = FUN_00252a70(DAT_004ade28,"ANeuralNetworksExecution_setTimeout");
      DAT_004ade40 = FUN_00252a70(DAT_004ade38,"ANeuralNetworksExecution_setLoopTimeout");
      DAT_004adea8 = FUN_00252a70(DAT_004ade40,"ANeuralNetworksMemoryDesc_create");
      DAT_004adeb0 = FUN_00252a70(DAT_004adea8,"ANeuralNetworksMemoryDesc_free");
      DAT_004adeb8 = FUN_00252a70(DAT_004adeb0,"ANeuralNetworksMemoryDesc_addInputRole");
      DAT_004adec0 = FUN_00252a70(DAT_004adeb8,"ANeuralNetworksMemoryDesc_addOutputRole");
      DAT_004adec8 = FUN_00252a70(DAT_004adec0,"ANeuralNetworksMemoryDesc_setDimensions");
      DAT_004aded0 = FUN_00252a70(DAT_004adec8,"ANeuralNetworksMemoryDesc_finish");
      DAT_004aded8 = FUN_00252a70(DAT_004aded0,"ANeuralNetworksMemory_createFromDesc");
      DAT_004adee0 = FUN_00252a70(DAT_004aded8,"ANeuralNetworksMemory_copy");
      DAT_004adee8 = FUN_00252a70(DAT_004adee0,"ANeuralNetworksEvent_createFromSyncFenceFd");
      DAT_004adef0 = FUN_00252a70(DAT_004adee8,"ANeuralNetworksEvent_getSyncFenceFd");
      DAT_004adef8 = FUN_00252a70(DAT_004adef0,
                                  "ANeuralNetworksExecution_startComputeWithDependencies");
      DAT_004adf10 = (code *)FUN_00252a70(DAT_004adef8,"ANeuralNetworks_getRuntimeFeatureLevel");
      DAT_004adf00 = FUN_00252a70(DAT_004adf10,
                                  "ANeuralNetworksExecution_enableInputAndOutputPadding");
      DAT_004adf08 = FUN_00252a70(DAT_004adf00,"ANeuralNetworksExecution_setReusable");
      DAT_004adf18 = FUN_00252a70(DAT_004adf08,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_getSessionId");
      DAT_004adf20 = FUN_00252a70(DAT_004adf18,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_getNnApiVersion");
      DAT_004adf28 = FUN_00252a70(DAT_004adf20,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_getModelArchHash");
      DAT_004adf30 = FUN_00252a70(DAT_004adf28,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_getDeviceIds");
      DAT_004adf38 = FUN_00252a70(DAT_004adf30,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_getErrorCode");
      DAT_004adf40 = FUN_00252a70(DAT_004adf38,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_getInputDataClass");
      DAT_004adf48 = FUN_00252a70(DAT_004adf40,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_getOutputDataClass");
      DAT_004adf50 = FUN_00252a70(DAT_004adf48,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_getCompilationTimeNanos"
                                 );
      DAT_004adf58 = FUN_00252a70(DAT_004adf50,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_isCachingEnabled");
      DAT_004adf60 = FUN_00252a70(DAT_004adf58,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_isControlFlowUsed");
      DAT_004adf68 = FUN_00252a70(DAT_004adf60,
                                  "SL_ANeuralNetworksDiagnosticCompilationInfo_areDynamicTensorsUsed"
                                 );
      DAT_004adf70 = FUN_00252a70(DAT_004adf68,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getSessionId");
      DAT_004adf78 = FUN_00252a70(DAT_004adf70,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getNnApiVersion");
      DAT_004adf80 = FUN_00252a70(DAT_004adf78,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getModelArchHash");
      DAT_004adf88 = FUN_00252a70(DAT_004adf80,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getDeviceIds");
      DAT_004adf90 = FUN_00252a70(DAT_004adf88,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getExecutionMode");
      DAT_004adf98 = FUN_00252a70(DAT_004adf90,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getInputDataClass");
      DAT_004adfa0 = FUN_00252a70(DAT_004adf98,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getOutputDataClass");
      DAT_004adfa8 = FUN_00252a70(DAT_004adfa0,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getErrorCode");
      DAT_004adfb0 = FUN_00252a70(DAT_004adfa8,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getRuntimeExecutionTimeNanos"
                                 );
      DAT_004adfb8 = FUN_00252a70(DAT_004adfb0,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getDriverExecutionTimeNanos"
                                 );
      DAT_004adfc0 = FUN_00252a70(DAT_004adfb8,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_getHardwareExecutionTimeNanos"
                                 );
      DAT_004adfc8 = FUN_00252a70(DAT_004adfc0,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_isCachingEnabled");
      DAT_004adfd0 = FUN_00252a70(DAT_004adfc8,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_isControlFlowUsed");
      DAT_004adfd8 = FUN_00252a70(DAT_004adfd0,
                                  "SL_ANeuralNetworksDiagnosticExecutionInfo_areDynamicTensorsUsed")
      ;
      if (DAT_004adf10 == (code *)0x0) {
        DAT_004add00 = (long)DAT_004adcfc;
      }
      else {
        DAT_004add00 = (*DAT_004adf10)();
      }
    }
    FUN_004890d0(&DAT_004adcf0);
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return &DAT_004adcf8;
}

