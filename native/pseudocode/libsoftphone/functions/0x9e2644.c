// rea decompile_all
// name: FUN_009e2644
// address: 0x9e2644
// body: available
// range: 0x9e2644-0x9e288b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e2644(undefined8 *param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 *puVar11;
  long *plVar12;
  undefined2 *puVar13;
  int iVar14;
  long lVar15;
  undefined8 *local_60;
  undefined8 *local_58;
  long *local_38;
  
  uVar10 = (ulong)*(uint *)(param_2 + 0x58);
  if (*(uint *)(param_2 + 0x58) != 0) {
    iVar2 = *(int *)(param_2 + 0x88);
    iVar8 = 0;
    plVar12 = *(long **)(param_2 + 0x50);
    iVar14 = iVar2;
    do {
      lVar15 = *plVar12;
      if ((param_3 & 1) == 0) {
        if ((*(int *)(lVar15 + 0x20) == 0) ||
           (*(int *)(*(long *)(**(long **)(lVar15 + 0x18) + 0x10) + 8) != iVar2)) goto LAB_009e2728;
LAB_009e2688:
        iVar3 = *(int *)(*(long *)(**(long **)(lVar15 + 0x18) + 0x10) + 8);
        iVar1 = iVar3;
        if (iVar3 <= iVar8) {
          iVar1 = iVar8;
        }
        if (iVar14 <= iVar3) {
          iVar3 = iVar14;
        }
        iVar14 = iVar3;
        iVar8 = iVar1;
      }
      else if (*(int *)(lVar15 + 0x20) != 0) goto LAB_009e2688;
      plVar12 = plVar12 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    if ((iVar8 != 0) && (iVar14 == iVar2 || (param_3 & 1) != 0)) {
      FUN_009e1f58(&local_38,param_2,iVar2);
      uVar4 = *(uint *)(param_2 + 0x58);
      iVar2 = (int)local_38[1];
      iVar14 = *(int *)(param_2 + 0x88) * uVar4;
      if (iVar14 < iVar2) {
        *(int *)(local_38 + 1) = iVar14;
      }
      else if (iVar2 < iVar14) {
        uVar5 = iVar14 - iVar2;
        if (*(int *)((long)local_38 + 0xc) < iVar14) {
                    /* try { // try from 009e2760 to 009e276b has its CatchHandler @ 009e288c */
          FUN_009e37f4(local_38,(long)iVar2,0,0);
        }
        else {
          *(int *)(local_38 + 1) = iVar14;
          if (uVar5 != 0) {
            memset((void *)(*local_38 + (long)iVar2 * 2),0,
                   -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1);
          }
        }
      }
      if (uVar4 != 0) {
        uVar10 = 0;
        do {
          if (*(int *)(*(long *)(*(long *)(param_2 + 0x50) + uVar10 * 8) + 0x20) != 0) {
                    /* try { // try from 009e27c8 to 009e27cf has its CatchHandler @ 009e28a8 */
            FUN_009e29d4(&local_58);
            uVar9 = (ulong)*(uint *)(local_58 + 1);
            if (*(uint *)(local_58 + 1) != 0) {
              puVar13 = (undefined2 *)(*local_38 + uVar10 * 2);
              puVar11 = (undefined2 *)*local_58;
              do {
                uVar9 = uVar9 - 1;
                *puVar13 = *puVar11;
                puVar13 = puVar13 + (int)uVar4;
                puVar11 = puVar11 + 1;
              } while (uVar9 != 0);
            }
            local_60 = local_58;
            local_58 = (undefined8 *)0x0;
                    /* try { // try from 009e2804 to 009e280f has its CatchHandler @ 009e2890 */
            FUN_009e28bc(param_2,&local_60);
            puVar6 = local_60;
            if (local_60 != (undefined8 *)0x0) {
              *(undefined4 *)(local_60 + 1) = 0;
              pvVar7 = (void *)*local_60;
              if (*(int *)((long)local_60 + 0xc) != 0) {
                memset(pvVar7,0,(long)*(int *)((long)local_60 + 0xc) << 1);
                pvVar7 = (void *)*puVar6;
              }
              if (pvVar7 != (void *)0x0) {
                operator_delete__(pvVar7);
              }
              operator_delete(puVar6);
            }
            puVar6 = local_58;
            local_60 = (undefined8 *)0xffffffffffffffff;
            if (local_58 != (undefined8 *)0x0) {
              *(undefined4 *)(local_58 + 1) = 0;
              pvVar7 = (void *)*local_58;
              if (*(int *)((long)local_58 + 0xc) != 0) {
                memset(pvVar7,0,(long)*(int *)((long)local_58 + 0xc) << 1);
                pvVar7 = (void *)*puVar6;
              }
              if (pvVar7 != (void *)0x0) {
                operator_delete__(pvVar7);
              }
              operator_delete(puVar6);
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar4);
      }
      *param_1 = local_38;
      return;
    }
  }
LAB_009e2728:
  *param_1 = 0;
  return;
}

