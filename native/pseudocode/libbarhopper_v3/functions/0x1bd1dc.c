// rea decompile_all
// name: FUN_001bd1dc
// address: 0x1bd1dc
// body: available
// range: 0x1bd1dc-0x1bd2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bd2d0 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd1dc(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long *unaff_x21;
  float fVar2;
  undefined8 local_70;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [32];
  long *local_28;
  
  FUN_001bd2d4(&local_28);
  fVar2 = logf(*(float *)(param_2 + 0x50) / (1.0 - *(float *)(param_2 + 0x50)));
  local_28[0x2f] = (long)(double)fVar2;
  (**(code **)(*local_28 + 0x10))(&local_70,local_28,param_2);
  FUN_001bafa8(auStack_68,&local_70,"client->InitializeTfliteRuntime(options)",0xb8,
               "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc");
  FUN_001c0b74();
  FUN_001ab3ac(local_70);
  if ((unaff_x21 == (long *)0x0) || (*unaff_x21 == 0)) {
    FUN_001c0b6c(auStack_50);
    FUN_00435480(local_28[0x71],*(undefined4 *)(param_2 + 0x58));
    *param_1 = 0;
    param_1[1] = local_28;
  }
  else {
    FUN_001bc96c(param_1,auStack_50);
    FUN_001c0bd8();
    plVar1 = local_28;
    local_28 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
  }
  FUN_001c0d38();
  FUN_001c0d1c();
  return;
}

