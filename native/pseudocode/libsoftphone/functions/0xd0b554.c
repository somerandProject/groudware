// rea decompile_all
// name: FUN_00d0b554
// address: 0xd0b554
// body: available
// range: 0xd0b554-0xd0b663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d0b554(long param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [24];
  pthread_mutex_t *local_48;
  
  FUN_0132b0e0(&local_48,param_1 + 0x48);
  if (*(int *)(param_1 + 0x78) != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x70) + lVar3);
      uStack_78 = puVar2[1];
      local_80 = *puVar2;
      uStack_68 = puVar2[3];
      uStack_70 = puVar2[2];
                    /* try { // try from 00d0b60c to 00d0b61b has its CatchHandler @ 00d0b678 */
      FUN_0121c350(auStack_60,puVar2 + 4,0,0x7fffffff);
      iVar1 = (int)param_2[1];
      if (iVar1 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00d0b62c to 00d0b63b has its CatchHandler @ 00d0b668 */
        FUN_00d236cc(param_2,(long)iVar1,0,&local_80);
      }
      else {
        puVar2 = (undefined8 *)(*param_2 + (long)iVar1 * 0x30);
        puVar2[1] = uStack_78;
        *puVar2 = local_80;
        puVar2[3] = uStack_68;
        puVar2[2] = uStack_70;
        *(undefined4 *)(puVar2 + 5) = 0;
        *(undefined1 *)((long)puVar2 + 0x2c) = 0;
        puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
        FUN_0121c688(puVar2 + 4,auStack_60);
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      }
      FUN_0121c4d4(auStack_60);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x30;
    } while (uVar4 != *(uint *)(param_1 + 0x78));
  }
                    /* try { // try from 00d0b644 to 00d0b647 has its CatchHandler @ 00d0b664 */
  pthread_mutex_unlock(local_48);
  return param_2;
}

