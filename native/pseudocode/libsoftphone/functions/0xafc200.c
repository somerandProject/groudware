// rea decompile_all
// name: FUN_00afc200
// address: 0xafc200
// body: available
// range: 0xafc200-0xafc3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afc200(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  void *__s2;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  
  uVar2 = *(uint *)(param_2 + 1);
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar2 != 0) {
    uVar10 = 0;
    lVar11 = *param_2;
    __s2 = (void *)*param_3;
    iVar3 = *(int *)(param_3 + 1);
    do {
      plVar12 = (long *)(lVar11 + uVar10 * 0x10 + 8);
      lVar8 = *plVar12;
      if (lVar8 != 0) {
        iVar6 = *(int *)(lVar8 + 8);
        do {
          if (iVar6 == 0) goto LAB_00afc250;
          iVar5 = FUN_013a08c0(iVar6,iVar6 + 1,lVar8 + 8);
          bVar4 = iVar5 != iVar6;
          iVar6 = iVar5;
        } while (bVar4);
        plVar12 = (long *)*plVar12;
        lVar8 = *(long *)(lVar11 + uVar10 * 0x10);
        bVar4 = false;
        if (lVar8 != 0) {
                    /* try { // try from 00afc2b4 to 00afc2b7 has its CatchHandler @ 00afc3f4 */
          lVar7 = (**(code **)(**(long **)(lVar8 + 0x18) + 0x10))();
          __s1 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar7 + 0x58) != (undefined4 *)0x0) {
            __s1 = *(undefined4 **)(lVar7 + 0x58);
          }
          if ((*(int *)(lVar7 + 0x60) == iVar3) &&
             ((iVar3 == 0 || (iVar6 = memcmp(__s1,__s2,(long)iVar3), iVar6 == 0)))) {
            uVar1 = *(undefined8 *)(lVar8 + 0x18);
            lVar8 = *(long *)(lVar8 + 0x20);
            if (lVar8 != 0) {
              FUN_013a0a00(1,lVar8 + 8);
            }
            plVar9 = (long *)param_1[1];
            *param_1 = uVar1;
            param_1[1] = lVar8;
            if (plVar9 == (long *)0x0) {
              bVar4 = true;
            }
            else {
              iVar6 = FUN_013a0a00(0xffffffff,plVar9 + 1);
              if (iVar6 == 1) {
                    /* try { // try from 00afc338 to 00afc33f has its CatchHandler @ 00afc3ec */
                (**(code **)(*plVar9 + 0x10))(plVar9);
                iVar6 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
                if (iVar6 == 1) {
                  (**(code **)(*plVar9 + 8))(plVar9);
                }
              }
              bVar4 = true;
            }
          }
          else {
            bVar4 = false;
          }
        }
        if ((plVar12 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,plVar12 + 1), iVar6 == 1))
        {
                    /* try { // try from 00afc388 to 00afc38f has its CatchHandler @ 00afc3f0 */
          (**(code **)(*plVar12 + 0x10))(plVar12);
          iVar6 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
          if (iVar6 == 1) {
            (**(code **)(*plVar12 + 8))(plVar12);
          }
        }
        if (bVar4) {
          return;
        }
      }
LAB_00afc250:
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar2);
  }
  return;
}

