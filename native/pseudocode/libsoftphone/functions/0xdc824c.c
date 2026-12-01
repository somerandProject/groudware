// rea decompile_all
// name: FUN_00dc824c
// address: 0xdc824c
// body: available
// range: 0xdc824c-0xdc8407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc824c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_1 + 0x28);
  uVar2 = *(uint *)(param_1 + 0x58);
  if (uVar2 != 0) {
    lVar9 = 0;
    uVar7 = 0;
    lVar4 = *(long *)(param_1 + 0x50);
    do {
      if (*(long *)(lVar4 + uVar7 * 8) == param_2) {
        uVar5 = (uint)uVar7;
        if ((int)uVar5 < (int)uVar2) {
          local_58 = uVar2 - uVar5;
          local_60 = lVar4 + (lVar9 >> 0x1d);
          local_50 = lVar4 + (long)(int)(uVar5 + 1) * 8;
          local_48 = ~uVar5 + uVar2;
          FUN_00dcd5a0(&local_60,&local_50);
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
                    /* try { // try from 00dc8308 to 00dc8317 has its CatchHandler @ 00dc8408 */
          FUN_00dc8988(&local_50,param_1 + 8,param_3,param_4);
                    /* try { // try from 00dc831c to 00dc8327 has its CatchHandler @ 00dc8410 */
          iVar3 = FUN_00dcde30((long *)(param_1 + 0x98),&local_50);
          if (iVar3 == *(int *)(param_1 + 0xa0)) {
            FUN_0121c4d4(&local_50);
          }
          else {
            lVar9 = *(long *)(*(long *)(param_1 + 0x98) + (long)iVar3 * 0x18 + 0x10);
            FUN_0121c4d4(&local_50);
            if (lVar9 != 0) {
              uVar2 = *(uint *)(lVar9 + 0x10);
              uVar7 = (ulong)uVar2;
              if (uVar2 == 0) {
                iVar6 = 0;
                iVar3 = 0;
              }
              else {
                plVar8 = *(long **)(lVar9 + 8);
                iVar3 = 0;
                plVar10 = plVar8;
                do {
                  if (*plVar10 != param_5) {
                    plVar1 = plVar8 + (long)iVar3 * 2;
                    lVar4 = *plVar10;
                    *(char *)(plVar1 + 1) = (char)plVar10[1];
                    *plVar1 = lVar4;
                    iVar3 = iVar3 + 1;
                  }
                  uVar7 = uVar7 - 1;
                  plVar10 = plVar10 + 2;
                } while (uVar7 != 0);
                iVar6 = *(int *)(lVar9 + 0x10);
              }
              iVar3 = (iVar6 - uVar2) + iVar3;
              *(int *)(lVar9 + 0x10) = iVar3;
              if (iVar3 == 0) {
                    /* try { // try from 00dc83d0 to 00dc83df has its CatchHandler @ 00dc8408 */
                FUN_00dc8434(param_1,param_3,param_4);
              }
            }
          }
        }
        break;
      }
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 0x100000000;
    } while (uVar2 != uVar7);
  }
                    /* try { // try from 00dc83e4 to 00dc83e7 has its CatchHandler @ 00dc8430 */
  pthread_mutex_unlock(local_28);
  FUN_00dc7fc8(param_1);
  return;
}

