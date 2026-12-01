// rea decompile_all
// name: FUN_008fb100
// address: 0x8fb100
// body: available
// range: 0x8fb100-0x8fb2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008fb100(long *param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined1 *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  
  uStack_68 = uStack_68 & 0xffffffff00000000;
  local_70 = "";
  lVar3 = FUN_0121b4a8(&local_70);
  *param_1 = lVar3;
  uStack_68 = 6;
  local_70 = "colors";
                    /* try { // try from 008fb160 to 008fb183 has its CatchHandler @ 008fb2c0 */
  uVar1 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_70,0xffffffff);
  if (((int)uVar1 < 0) ||
     (lVar7 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar1 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  iVar2 = *(int *)(lVar7 + 0x18);
  if (0 < iVar2) {
    lVar8 = 0;
    do {
      plVar5 = *(long **)(*(long *)(lVar7 + 0x10) + lVar8 * 8);
      plVar6 = (long *)*plVar5;
      if ((*(int *)((long)plVar6 + -4) == 10) &&
         (*plVar6 == 0x756f72676b636162 && (short)plVar6[1] == 0x646e)) {
        local_80 = &DAT_00278319;
        local_78 = 4;
                    /* try { // try from 008fb218 to 008fb21f has its CatchHandler @ 008fb2c4 */
        lVar4 = FUN_008f6710(plVar5 + 4,&local_80);
        if ((*(int **)(lVar4 + 8))[-1] == 4) {
          if ((**(int **)(lVar4 + 8) == 0x6b726164) == param_3) goto LAB_008fb26c;
        }
        else if (param_3 == 0) {
LAB_008fb26c:
          lVar7 = *(long *)(*(long *)(*(long *)(lVar7 + 0x10) + lVar8 * 8) + 8);
          if (*(int *)(lVar7 + -4) != 0) {
            FUN_013a0a00(1,lVar7 + -8);
            lVar3 = *param_1;
          }
          iVar2 = *(int *)(lVar3 + -4);
          *param_1 = lVar7;
          if (iVar2 == 0) {
            return;
          }
          iVar2 = FUN_013a0a00(0xffffffff,(void *)(lVar3 + -8));
          if (iVar2 == 1) {
            operator_delete__((void *)(lVar3 + -8));
            return;
          }
          return;
        }
        iVar2 = *(int *)(lVar7 + 0x18);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar2);
  }
  return;
}

