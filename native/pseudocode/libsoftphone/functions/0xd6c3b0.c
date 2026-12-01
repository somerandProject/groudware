// rea decompile_all
// name: FUN_00d6c3b0
// address: 0xd6c3b0
// body: available
// range: 0xd6c3b0-0xd6c5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d6c4d4) */
/* WARNING: Removing unreachable block (ram,0x00d6c43c) */
/* WARNING: Removing unreachable block (ram,0x00d6c56c) */

int FUN_00d6c3b0(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0xe8);
  lVar7 = (long)iVar2;
  while (iVar2 != 0) {
    lVar7 = lVar7 + -1;
    lVar4 = *(long *)(*(long *)(param_1 + 0xe0) + lVar7 * 0x18 + 0x10);
    uVar1 = *(uint *)(lVar4 + 0x18);
    lVar5 = *(long *)(lVar4 + 0x10);
    if (uVar1 != 0) {
      uVar6 = 0;
      do {
        if (**(long **)(lVar5 + uVar6 * 8) == param_2) {
          if ((uint)uVar6 != uVar1) {
            uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffff800000000 | (uVar6 & 0xffffffff) << 3;
            *(undefined8 *)(*(long *)(lVar5 + uVar6) + 0x10) = param_3;
            plVar3 = *(long **)(*(long *)(lVar5 + uVar6) + 0x10);
            if (plVar3 != (long *)0x0) {
                    /* try { // try from 00d6c46c to 00d6c46f has its CatchHandler @ 00d6c5cc */
              (**(code **)(*plVar3 + 0x20))(plVar3,*(undefined4 *)(lVar4 + 0xc));
            }
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar1 != uVar6);
    }
    iVar2 = (int)lVar7;
  }
  iVar2 = *(int *)(param_1 + 0xf8);
  lVar7 = (long)iVar2;
  while (iVar2 != 0) {
    lVar7 = lVar7 + -1;
    lVar4 = *(long *)(*(long *)(param_1 + 0xf0) + lVar7 * 0x18 + 0x10);
    uVar1 = *(uint *)(lVar4 + 0x18);
    lVar5 = *(long *)(lVar4 + 0x10);
    if (uVar1 != 0) {
      uVar6 = 0;
      do {
        if (**(long **)(lVar5 + uVar6 * 8) == param_2) {
          if ((uint)uVar6 != uVar1) {
            uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffff800000000 | (uVar6 & 0xffffffff) << 3;
            *(undefined8 *)(*(long *)(lVar5 + uVar6) + 0x10) = param_3;
            plVar3 = *(long **)(*(long *)(lVar5 + uVar6) + 0x10);
            if (plVar3 != (long *)0x0) {
                    /* try { // try from 00d6c504 to 00d6c507 has its CatchHandler @ 00d6c5c8 */
              (**(code **)(*plVar3 + 0x20))(plVar3,*(undefined4 *)(lVar4 + 0xc));
            }
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar1 != uVar6);
    }
    iVar2 = (int)lVar7;
  }
  iVar2 = *(int *)(param_1 + 0x108);
  lVar7 = (long)iVar2;
  do {
    if (iVar2 == 0) {
                    /* try { // try from 00d6c5a8 to 00d6c5ab has its CatchHandler @ 00d6c5c0 */
      iVar2 = pthread_mutex_unlock(local_28);
      return iVar2;
    }
    lVar7 = lVar7 + -1;
    lVar4 = *(long *)(*(long *)(param_1 + 0x100) + lVar7 * 0x18 + 0x10);
    uVar1 = *(uint *)(lVar4 + 0x18);
    lVar5 = *(long *)(lVar4 + 0x10);
    if (uVar1 != 0) {
      uVar6 = 0;
      do {
        if (**(long **)(lVar5 + uVar6 * 8) == param_2) {
          if ((uint)uVar6 != uVar1) {
            uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffff800000000 | (uVar6 & 0xffffffff) << 3;
            *(undefined8 *)(*(long *)(lVar5 + uVar6) + 0x10) = param_3;
            plVar3 = *(long **)(*(long *)(lVar5 + uVar6) + 0x10);
            if (plVar3 != (long *)0x0) {
                    /* try { // try from 00d6c59c to 00d6c59f has its CatchHandler @ 00d6c5c4 */
              (**(code **)(*plVar3 + 0x20))(plVar3,*(undefined4 *)(lVar4 + 0xc));
            }
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar1 != uVar6);
    }
    iVar2 = (int)lVar7;
  } while( true );
}

