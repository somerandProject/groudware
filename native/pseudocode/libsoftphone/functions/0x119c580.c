// rea decompile_all
// name: FUN_0119c580
// address: 0x119c580
// body: available
// range: 0x119c580-0x119c6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119c580(uint *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined4 local_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar2 = (ushort)*param_1;
  local_58 = (uint)uVar2;
  bVar4 = (uVar2 & 0xff) < 3;
  local_50 = (void *)0x0;
  local_48 = 0;
  if ((uVar2 & 0xff) == 3) {
    bVar4 = (uVar2 & 0xff00) != 0x300 && uVar2 < 0x300;
  }
  if (!bVar4) {
    if (*(int *)(param_2 + 1) < 2) {
      return 0;
    }
    uVar3 = *(undefined2 *)*param_2;
    *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + -2;
    *param_2 = (undefined2 *)*param_2 + 1;
    local_58 = CONCAT22(uVar3,uVar2);
  }
  uStack_38 = param_2[1];
  local_40 = *param_2;
                    /* try { // try from 0119c61c to 0119c627 has its CatchHandler @ 0119c6dc */
  uVar5 = FUN_011a0858(&local_50,&local_40,param_2);
  if ((uVar5 & 1) == 0) {
    uVar7 = 0;
    uVar5 = (ulong)local_48._4_4_;
    uVar1 = local_48._4_4_;
  }
  else {
    pvVar6 = *(void **)(param_1 + 2);
    *param_1 = local_58;
    uVar1 = param_1[5];
    *(void **)(param_1 + 2) = local_50;
    *(long *)(param_1 + 4) = local_48;
    uVar5 = (ulong)uVar1;
    local_50 = pvVar6;
    if (param_3 == (undefined8 *)0x0) {
      uVar7 = 1;
    }
    else {
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
      uVar7 = 1;
      *param_3 = *param_2;
    }
  }
  local_48 = uVar5 << 0x20;
  if (uVar1 != 0) {
    memset(local_50,0,(long)(int)uVar1);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return uVar7;
}

