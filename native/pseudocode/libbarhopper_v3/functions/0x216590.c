// rea decompile_all
// name: FUN_00216590
// address: 0x216590
// body: available
// range: 0x216590-0x2166c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2166c4 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00216590(long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_1a0 [176];
  undefined2 local_f0;
  undefined1 local_ee;
  long local_e8;
  long *plStack_e0;
  long *local_d8;
  long *plStack_d0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined **ppuStack_68;
  undefined8 local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_2f;
  
  local_e8 = param_1[6];
  local_f0 = *(undefined2 *)(*param_1 + 8);
  local_ee = *(undefined1 *)(*param_1 + 10);
  plStack_e0 = param_1 + 7;
  local_d8 = param_1 + 10;
  plStack_d0 = param_1 + 0x14;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_70 = &PTR_LOOP_00494838;
  ppuStack_68 = &PTR_LOOP_00494838;
  local_60 = 0;
  puStack_58 = &DAT_00148500;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  local_2f = 0;
  switch(param_2 & 0xff) {
  case 0:
    uVar3 = 1;
    break;
  case 1:
    auVar4 = FUN_0021c388();
    uVar3 = auVar4._8_8_;
    param_1 = auVar4._0_8_;
    break;
  case 2:
    auVar4 = FUN_0021c388(param_1,param_2,1,param_4,&local_f0);
    uVar3 = auVar4._8_8_;
    param_1 = auVar4._0_8_;
    break;
  case 3:
    FUN_0021c388(param_1,param_2,1,param_4,&local_f0);
    uVar2 = FUN_00216190();
    uVar1 = 0;
    if ((uVar2 & 1) == 0) goto LAB_0021668c;
    uVar3 = 1;
    break;
  default:
    FUN_00450de0(auStack_1a0,"util/geometry/s2boolean_operation.cc",0x8f3);
    FUN_0021c39c();
                    /* WARNING: Subroutine does not return */
    FUN_00450e0c(auStack_1a0);
  }
  uVar1 = FUN_00216190(param_1,uVar3);
LAB_0021668c:
  FUN_002166c8(&local_f0);
  return uVar1 & 1;
}

