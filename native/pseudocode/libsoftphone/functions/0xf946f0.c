// rea decompile_all
// name: FUN_00f946f0
// address: 0xf946f0
// body: available
// range: 0xf946f0-0xf948e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf948e0 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f946f0(long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5
                 ,undefined4 param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long local_148;
  undefined8 local_140;
  undefined1 *puStack_138;
  undefined8 *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined1 local_10c;
  undefined1 auStack_108 [16];
  int local_f8;
  long *local_d8;
  undefined8 local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined2 local_6f;
  
  lVar2 = FUN_00f8fd24(param_1,1);
  plVar5 = *(long **)(param_1 + 0x10);
  *plVar5 = lVar2;
  *(undefined4 *)(plVar5 + 1) = 0x46;
  FUN_00f8e768(param_1);
  local_b8 = FUN_00fa0f30(param_1);
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  *puVar6 = local_b8;
  *(undefined4 *)(puVar6 + 1) = 0x45;
  FUN_00f8e768(param_1);
  lVar3 = FUN_00f8ff44(param_1);
  *(long *)(lVar2 + 0x18) = lVar3;
  local_148 = lVar3;
  uVar4 = FUN_00f9d410(param_1,param_5);
  *(undefined8 *)(lVar3 + 0x68) = uVar4;
  *(undefined4 *)(param_4 + 0x28) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 8) = 0;
  local_c0 = param_3;
  local_b0 = param_4;
  FUN_00f9a720(param_1,auStack_108,param_2,uVar4,param_6);
  local_110 = 0;
  local_118 = 0;
  local_10c = 0;
  local_140 = local_d8;
  uStack_120 = 0xffffffff;
  local_128 = 0;
  local_114 = *(undefined4 *)(local_b0 + 8);
  *(undefined8 *)(lVar3 + 0x68) = uStack_a8;
  *(undefined1 *)(lVar3 + 0xc) = 2;
  local_6f = 0;
  local_70 = 0;
  local_78 = *(undefined4 *)(local_b0 + 0x28);
  local_74 = *(undefined4 *)(local_b0 + 0x18);
  local_130 = &local_80;
  local_80 = 0;
  *(undefined1 *)(lVar3 + 0xb) = 1;
  local_88 = 0xffffffffffffffff;
  local_90 = 0;
  local_98[0] = 8;
  puStack_138 = auStack_108;
  local_d8 = &local_148;
  FUN_00f948e4(&local_148,local_a0,local_98);
  FUN_00f9a79c(auStack_108);
  do {
    iVar1 = local_f8;
    if ((local_f8 - 0x104U < 0x1e) && ((1 << (ulong)(local_f8 - 0x104U & 0x1f) & 0x20020007U) != 0))
    break;
    FUN_00f94c04(auStack_108);
  } while (iVar1 != 0x112);
  if (local_f8 != 0x121) {
                    /* WARNING: Subroutine does not return */
    FUN_00f97694(auStack_108,0x121);
  }
  FUN_00f94a30();
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -0x10;
  return lVar2;
}

