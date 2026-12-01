// rea decompile_all
// name: FUN_0121b24c
// address: 0x121b24c
// body: available
// range: 0x121b24c-0x121b39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0121b24c(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *__s2;
  void *__s1;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long local_70;
  int local_68;
  pthread_mutex_t *local_48;
  
  local_70 = *param_2;
  local_68 = (int)param_2[1];
  uVar2 = FUN_0121b948(&local_70,0);
  uVar4 = (ulong)(uVar2 & 0x1ff);
                    /* try { // try from 0121b29c to 0121b2a3 has its CatchHandler @ 0121b3a0 */
  FUN_0132b0e0(&local_48,param_1 + uVar4 * 0x28);
  uVar2 = *(uint *)(param_1 + uVar4 * 4 + 0x5000);
  if (uVar2 != 0) {
    lVar7 = 0;
    uVar6 = 0;
    __s1 = (void *)*param_2;
    iVar1 = (int)param_2[1];
    do {
      __s2 = *(void **)(param_1 + uVar4 * 0x40 + 0x5800 + uVar6 * 8);
      if ((iVar1 == *(int *)((long)__s2 + -4)) &&
         ((iVar1 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar1), iVar3 == 0)))) {
        uVar5 = (uint)uVar6;
        if (uVar2 != uVar5) {
          param_1 = param_1 + uVar4 * 0x40;
          lVar7 = *(long *)(param_1 + (lVar7 >> 0x1d) + 0x5800);
          if (uVar5 != 0) {
            uVar2 = uVar5;
            if ((int)uVar5 < 0) {
              uVar2 = uVar5 + 1;
            }
            local_68 = (uVar5 - ((int)uVar2 >> 1)) + 1;
            local_70 = param_1 + (long)((int)uVar2 >> 1) * 8 + 0x5800;
            FUN_0121b81c(&local_70);
          }
          if (*(int *)(lVar7 + -4) != 0) {
            FUN_013a0a00(1,lVar7 + -8);
          }
          goto LAB_0121b318;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x100000000;
    } while (uVar2 != uVar6);
  }
  lVar7 = 0;
LAB_0121b318:
                    /* try { // try from 0121b31c to 0121b31f has its CatchHandler @ 0121b39c */
  pthread_mutex_unlock(local_48);
  return lVar7;
}

