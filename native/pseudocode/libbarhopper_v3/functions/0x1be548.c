// rea decompile_all
// name: FUN_001be548
// address: 0x1be548
// body: available
// range: 0x1be548-0x1be813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1be810 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001be548(undefined8 *param_1,float param_2,long *param_3,undefined8 param_4,int param_5,
                 int param_6,int param_7,undefined8 param_8)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8 [16];
  long *local_198;
  undefined1 local_190 [16];
  long *local_180;
  undefined1 auStack_e0 [112];
  undefined1 auStack_68 [8];
  
  FUN_001ec768(auStack_e0,param_4,param_7);
  if ((param_7 != param_5) &&
     (uVar2 = FUN_001ec8b8(auStack_e0,0,0,param_5 + -1,param_6 + -1), (uVar2 & 1) == 0)) {
    pcVar4 = "image.Crop(0, 0, width - 1, height - 1)";
    uVar3 = 0x213;
    uVar5 = 0x27;
LAB_001be808:
    FUN_00450de8(local_190,
                 "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc",uVar3,
                 pcVar4,uVar5);
                    /* WARNING: Subroutine does not return */
    FUN_00450e0c(local_190);
  }
  iVar6 = (int)((float)param_5 * param_2);
  iVar7 = (int)((float)param_6 * param_2);
  uVar3 = (**(code **)(*param_3 + 0x20))(auStack_68,param_3,iVar6,iVar7);
  auVar8 = FUN_001c0c2c(uVar3,"SetInputDims(scaled_width, scaled_height)");
  FUN_001bafa8(auVar8._0_8_,auVar8._8_8_,0x219);
  plVar1 = local_198;
  local_198 = (long *)0x0;
  local_180 = plVar1;
  FUN_001c0c7c(&local_198);
  if ((plVar1 == (long *)0x0) || (*plVar1 == 0)) {
    FUN_001c0b6c(local_190);
    if (*(char *)((long)param_3 + 0x172) == '\0') {
      FUN_001ec768(local_190,param_3[0x2d],iVar6,iVar7);
      FUN_001ec8d4(auStack_e0,local_190);
      FUN_001ec7bc(local_190);
    }
    else {
      if (((int)param_3[0x10] < iVar6) || (*(int *)((long)param_3 + 0x84) < iVar7)) {
        pcVar4 = "(scaled_width <= input_width_) && (scaled_height <= input_height_)";
        uVar3 = 0x22b;
        uVar5 = 0x42;
        goto LAB_001be808;
      }
      memset((void *)param_3[0x2d],0,(long)*(int *)((long)param_3 + 0x7c));
      FUN_001e88b8(param_4,param_7,param_5,param_6,param_3[0x2d],(int)param_3[0x10],iVar6,iVar7,2);
    }
    uVar3 = (**(code **)(*param_3 + 0x18))(auStack_68,param_3);
    auVar8 = FUN_001c0c2c(uVar3,"Inference()");
    FUN_001bafa8(auVar8._0_8_,auVar8._8_8_,0x239);
    plVar1 = local_198;
    local_198 = (long *)0x0;
    local_180 = plVar1;
    FUN_001c0c7c(&local_198);
    if ((plVar1 == (long *)0x0) || (*plVar1 == 0)) {
      FUN_001c0c24(local_190);
      uVar3 = FUN_001be814(auStack_68,1.0 / param_2,param_3,param_8);
      auVar8 = FUN_001c0c2c(uVar3,"DecodeThresholdedBarcodes(barcodes, 1 / scale)");
      FUN_001bafa8(auVar8._0_8_,auVar8._8_8_,0x23a);
      plVar1 = local_198;
      local_198 = (long *)0x0;
      local_180 = plVar1;
      FUN_001c0c7c(&local_198);
      if ((plVar1 == (long *)0x0) || (*plVar1 == 0)) {
        FUN_001c0c24();
        *param_1 = 0;
        goto LAB_001be7a0;
      }
    }
  }
  FUN_001bb0c8(param_1,local_190);
  FUN_001c0bd8();
LAB_001be7a0:
  FUN_001ec7bc(auStack_e0);
  return;
}

