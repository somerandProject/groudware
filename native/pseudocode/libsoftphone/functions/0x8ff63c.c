// rea decompile_all
// name: FUN_008ff63c
// address: 0x8ff63c
// body: available
// range: 0x8ff63c-0x8ff7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008ff63c(undefined4 *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long *plVar7;
  char *local_60;
  int iStack_58;
  undefined4 uStack_54;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined8 local_28;
  
  plVar7 = (long *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 4) = 0;
  *param_1 = 0;
  local_50 = "count";
  *(undefined8 *)(param_1 + 2) = 0;
  _iStack_48 = CONCAT44(uStack_44,5);
                    /* try { // try from 008ff680 to 008ff6e7 has its CatchHandler @ 008ff7ec */
  uVar3 = FUN_0122bc3c(plVar7,&local_50,0xffffffff);
  if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar7 + (ulong)uVar3 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  pcVar6 = *(char **)(lVar4 + 8);
  local_60 = "";
  if (pcVar6 != (char *)0x0) {
    local_60 = pcVar6;
  }
  iStack_58 = *(int *)(pcVar6 + -4);
  local_28 = 0;
  uStack_44 = uStack_54;
  local_50 = local_60;
  iStack_48 = iStack_58;
  uVar5 = FUN_01051de8(&local_28,0,0xffffffff,&local_50,&local_60);
  if (((uVar5 & 1) != 0) && (iStack_58 == 0)) {
    *param_1 = (int)local_28;
  }
  _iStack_48 = CONCAT44(uStack_44,3);
  local_50 = "ids";
                    /* try { // try from 008ff710 to 008ff733 has its CatchHandler @ 008ff7e8 */
  uVar3 = FUN_0122bc3c(plVar7,&local_50,0xffffffff);
  if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar7 + (ulong)uVar3 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  uVar5 = (ulong)*(uint *)(lVar4 + 0x18);
  if (*(uint *)(lVar4 + 0x18) != 0) {
    plVar7 = *(long **)(lVar4 + 0x10);
    do {
      pcVar6 = *(char **)(*plVar7 + 8);
      local_50 = "";
      if (pcVar6 != (char *)0x0) {
        local_50 = pcVar6;
      }
      _iStack_48 = CONCAT44(uStack_44,*(undefined4 *)(pcVar6 + -4));
                    /* try { // try from 008ff7a0 to 008ff7ab has its CatchHandler @ 008ff800 */
      FUN_0121c414(&local_60,&local_50);
      iVar2 = param_1[4];
      if (iVar2 == param_1[5]) {
                    /* try { // try from 008ff7bc to 008ff7cb has its CatchHandler @ 008ff7f0 */
        FUN_006a80f4(param_1 + 2,(long)iVar2,0,&local_60);
      }
      else {
        puVar1 = (undefined8 *)(*(long *)(param_1 + 2) + (long)iVar2 * 0x10);
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 *)((long)puVar1 + 0xc) = 0;
        *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
        FUN_0121c688(puVar1,&local_60);
        param_1[4] = param_1[4] + 1;
      }
      FUN_0121c4d4(&local_60);
      plVar7 = plVar7 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}

