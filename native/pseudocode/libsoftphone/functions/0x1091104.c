// rea decompile_all
// name: FUN_01091104
// address: 0x1091104
// body: available
// range: 0x1091104-0x109147b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01091104(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  pthread_mutex_t *local_28;
  
  lVar8 = 0;
  iVar5 = *(int *)(param_1 + 0x28);
  do {
    if (-lVar8 == (long)iVar5) goto LAB_01091168;
    lVar16 = lVar8 * 8;
    lVar8 = lVar8 + -1;
  } while (*(long *)(*(long *)(param_1 + 0x20) + (long)iVar5 * 8 + -8 + lVar16) != param_2);
  if ((int)lVar8 == 0) {
LAB_01091168:
    FUN_01093038(param_1 + 0x30,iVar5 + 2);
    iVar5 = *(int *)(param_1 + 0x28);
    if (iVar5 == *(int *)(param_1 + 0x2c)) {
      FUN_00b530e4((long *)(param_1 + 0x20),(long)iVar5,0,param_2,1);
      iVar5 = *(int *)(param_1 + 0x38);
    }
    else {
      *(long *)(*(long *)(param_1 + 0x20) + (long)iVar5 * 8) = param_2;
      *(int *)(param_1 + 0x28) = iVar5 + 1;
      iVar5 = *(int *)(param_1 + 0x38);
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x38);
  }
  if (iVar5 != 0) {
    iVar15 = iVar5;
    while( true ) {
      iVar15 = iVar15 + -1;
      *(int *)(param_1 + 0x38) = (int)((long)iVar5 + -1);
      plVar14 = *(long **)(*(long *)(param_1 + 0x30) + ((long)iVar5 + -1) * 0x10 + 8);
      if ((plVar14 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar14 + 1), iVar5 == 1)) {
                    /* try { // try from 01091200 to 01091207 has its CatchHandler @ 0109148c */
        (**(code **)(*plVar14 + 0x10))(plVar14);
        iVar5 = FUN_013a0a00(0xffffffff,(long)plVar14 + 0xc);
        if (iVar5 == 1) {
          (**(code **)(*plVar14 + 8))(plVar14);
        }
      }
      if (iVar15 == 0) break;
      iVar5 = *(int *)(param_1 + 0x38);
    }
  }
  lVar8 = (long)*(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) != 0) {
    lVar16 = *(long *)(param_1 + 0x20);
    do {
      lVar8 = lVar8 + -1;
      iVar5 = *(int *)(param_1 + 0x38);
      lVar10 = 0;
      lVar9 = *(long *)(lVar16 + lVar8 * 8);
      puVar1 = (undefined8 *)(lVar9 + 0x10);
      lVar9 = *(long *)(lVar9 + 0x18);
      plVar14 = (long *)(*(long *)(param_1 + 0x30) + (long)iVar5 * 0x10 + -8);
      do {
        if (iVar5 == lVar10) goto LAB_010912a8;
        lVar13 = *plVar14;
        lVar10 = lVar10 + 1;
        plVar14 = plVar14 + -2;
      } while (lVar13 != lVar9);
      if ((int)lVar10 == 0) {
LAB_010912a8:
        if (iVar5 == *(int *)(param_1 + 0x3c)) {
                    /* try { // try from 01091250 to 0109125f has its CatchHandler @ 01091490 */
          FUN_01094078(param_1 + 0x30,iVar5,0,puVar1,1);
        }
        else {
          puVar2 = (undefined8 *)(*(long *)(param_1 + 0x30) + (long)iVar5 * 0x10);
          *puVar2 = *puVar1;
          puVar2[1] = lVar9;
          if (lVar9 != 0) {
            FUN_013a0a00(1,lVar9 + 8);
            iVar5 = *(int *)(param_1 + 0x38);
          }
          *(int *)(param_1 + 0x38) = iVar5 + 1;
        }
      }
    } while ((int)lVar8 != 0);
  }
  lVar8 = *(long *)(param_1 + 0x18);
  if (lVar8 == 0) {
                    /* try { // try from 01091458 to 01091467 has its CatchHandler @ 01091480 */
    uVar11 = FUN_01090418(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x18) = uVar11;
    uVar7 = FUN_010914a4(param_1);
  }
  else {
                    /* try { // try from 010912e8 to 010912f7 has its CatchHandler @ 01091480 */
    FUN_0132b0e0(&local_28,&DAT_0148bb48);
    uVar3 = *(undefined4 *)(lVar8 + 0x50);
    uVar11 = *(undefined8 *)(param_1 + 0x30);
    *(undefined4 *)(lVar8 + 0x50) = *(undefined4 *)(param_1 + 0x38);
    uVar12 = *(undefined8 *)(lVar8 + 0x48);
    *(undefined4 *)(param_1 + 0x38) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
    uVar4 = *(undefined4 *)(lVar8 + 0x54);
    *(undefined8 *)(lVar8 + 0x48) = uVar11;
    *(undefined8 *)(param_1 + 0x30) = uVar12;
    *(undefined4 *)(lVar8 + 0x54) = uVar3;
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
                    /* try { // try from 0109132c to 0109132f has its CatchHandler @ 0109147c */
    uVar6 = pthread_mutex_unlock(local_28);
    uVar7 = (ulong)uVar6;
    iVar5 = *(int *)(param_1 + 0x38);
    if (iVar5 != 0) {
      iVar15 = iVar5;
      while( true ) {
        iVar15 = iVar15 + -1;
        *(int *)(param_1 + 0x38) = (int)((long)iVar5 + -1);
        plVar14 = *(long **)(*(long *)(param_1 + 0x30) + ((long)iVar5 + -1) * 0x10 + 8);
        if ((plVar14 != (long *)0x0) &&
           (uVar7 = FUN_013a0a00(0xffffffff,plVar14 + 1), (int)uVar7 == 1)) {
                    /* try { // try from 01091374 to 0109137b has its CatchHandler @ 01091484 */
          (**(code **)(*plVar14 + 0x10))(plVar14);
          uVar7 = FUN_013a0a00(0xffffffff,(long)plVar14 + 0xc);
          if ((int)uVar7 == 1) {
            uVar7 = (**(code **)(*plVar14 + 8))(plVar14);
          }
        }
        if (iVar15 == 0) break;
        iVar5 = *(int *)(param_1 + 0x38);
      }
    }
    lVar8 = (long)*(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x28) != 0) {
      lVar16 = *(long *)(param_1 + 0x20);
      do {
        lVar8 = lVar8 + -1;
        iVar5 = *(int *)(param_1 + 0x38);
        lVar10 = 0;
        lVar9 = *(long *)(lVar16 + lVar8 * 8);
        puVar1 = (undefined8 *)(lVar9 + 0x10);
        lVar9 = *(long *)(lVar9 + 0x18);
        plVar14 = (long *)(*(long *)(param_1 + 0x30) + (long)iVar5 * 0x10 + -8);
        do {
          if (iVar5 == lVar10) goto LAB_0109141c;
          lVar13 = *plVar14;
          lVar10 = lVar10 + 1;
          plVar14 = plVar14 + -2;
        } while (lVar13 != lVar9);
        if ((int)lVar10 == 0) {
LAB_0109141c:
          if (iVar5 == *(int *)(param_1 + 0x3c)) {
                    /* try { // try from 010913c4 to 010913d3 has its CatchHandler @ 01091488 */
            uVar7 = FUN_01094078(param_1 + 0x30,iVar5,0,puVar1,1);
          }
          else {
            puVar2 = (undefined8 *)(*(long *)(param_1 + 0x30) + (long)iVar5 * 0x10);
            *puVar2 = *puVar1;
            puVar2[1] = lVar9;
            if (lVar9 != 0) {
              uVar7 = FUN_013a0a00(1,lVar9 + 8);
              iVar5 = *(int *)(param_1 + 0x38);
            }
            *(int *)(param_1 + 0x38) = iVar5 + 1;
          }
        }
      } while ((int)lVar8 != 0);
    }
  }
  return uVar7;
}

