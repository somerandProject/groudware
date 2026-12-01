// rea decompile_all
// name: FUN_00993c1c
// address: 0x993c1c
// body: available
// range: 0x993c1c-0x9940cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00993c1c(long param_1,undefined8 *param_2,undefined8 param_3,long *param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined4 *__s1;
  void *pvVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  void *local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 uStack_78;
  
  local_90 = (void *)0x0;
  local_88 = 0;
                    /* try { // try from 00993c50 to 00993c5f has its CatchHandler @ 009940d0 */
  iVar4 = FUN_00994190(param_2,&PTR_s_displayName_013d0070);
  *(bool *)param_3 = iVar4 != *(int *)(param_2 + 1);
  if ((int)param_4[1] != 0) {
    iVar4 = (int)param_4[1] + -1;
    *(int *)(param_4 + 1) = iVar4;
    FUN_0121c4d4(*param_4 + (long)iVar4 * 0x10);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar6 = (long)(int)param_4[1] + -1;
      *(int *)(param_4 + 1) = (int)lVar6;
      FUN_0121c4d4(*param_4 + lVar6 * 0x10);
    }
  }
  if (*(int *)(param_2 + 1) != 0) {
    puVar13 = (undefined8 *)*param_2;
    bVar9 = false;
    puVar2 = puVar13 + (long)*(int *)(param_2 + 1) * 4;
    do {
      iVar4 = *(int *)(puVar13 + 1);
      __s1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
        __s1 = (undefined4 *)*puVar13;
      }
      if (((iVar4 == 0xe) && (iVar5 = memcmp(__s1,"contactEntries",0xe), iVar5 == 0)) ||
         ((iVar4 == 0x16 && (iVar4 = memcmp(__s1,"contactEntriesReversed",0x16), iVar4 == 0)))) {
        if (!bVar9) {
          uStack_78 = 0x15;
          local_80 = "contactEntryPositions";
                    /* try { // try from 00993d94 to 00993def has its CatchHandler @ 009940d4 */
          iVar4 = FUN_006ef224(param_1 + 0x20,&local_80);
          lVar6 = 0;
          if (iVar4 != *(int *)(param_1 + 0x28)) {
            lVar6 = *(long *)(param_1 + 0x20) + (long)iVar4 * 0x30;
          }
          local_98 = *(undefined4 *)(lVar6 + 0x18);
          local_a0 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar6 + 0x10) != (undefined4 *)0x0) {
            local_a0 = *(undefined4 **)(lVar6 + 0x10);
          }
          FUN_01097108(&local_90,&local_a0,0);
        }
        if (*(int *)(puVar13 + 3) != 0) {
          lVar6 = puVar13[2];
          lVar7 = lVar6 + (long)*(int *)(puVar13 + 3) * 0x18;
          do {
            if ((int)local_88 < 2) {
              lVar14 = 1;
            }
            else {
              lVar10 = 0;
              lVar14 = 1;
              do {
                pvVar3 = local_90;
                iVar4 = *(int *)((long)local_90 + lVar10 + 0x18);
                if (iVar4 != 3) {
                  if (iVar4 - 1U < 3) {
                    /* try { // try from 00993e44 to 00993e47 has its CatchHandler @ 009940f8 */
                    FUN_01096c14();
                  }
                  *(undefined4 *)((long)pvVar3 + lVar10 + 0x18) = 3;
                  *(undefined8 *)((long)pvVar3 + lVar10 + 0x20) = 0;
                  *(undefined8 *)((long)pvVar3 + lVar10 + 0x28) = 0;
                }
                lVar8 = (long)pvVar3 + lVar10 + 0x20;
                local_b0 = &DAT_0029bc3a;
                local_a8 = 3;
                    /* try { // try from 00993e60 to 00993e6b has its CatchHandler @ 00994118 */
                iVar4 = FUN_0070c664(lVar8,&local_b0);
                if (iVar4 == *(int *)((long)pvVar3 + lVar10 + 0x28)) {
                  local_80 = (char *)((ulong)local_80 & 0xffffffff00000000);
                    /* try { // try from 00993e80 to 00993e8f has its CatchHandler @ 00994100 */
                  FUN_008bee48(lVar8,&local_b0,&local_80);
                    /* try { // try from 00993e90 to 00993e97 has its CatchHandler @ 00994114 */
                  FUN_01096c14(&local_80);
                    /* try { // try from 00993e98 to 00993efb has its CatchHandler @ 00994118 */
                  iVar4 = FUN_0070c664(lVar8,&local_b0);
                  piVar11 = (int *)0x0;
                  if (iVar4 != *(int *)((long)pvVar3 + lVar10 + 0x28)) {
                    piVar11 = (int *)(*(long *)((long)pvVar3 + lVar10 + 0x20) + (long)iVar4 * 0x28 +
                                     0x10);
                  }
                }
                else {
                  piVar11 = (int *)(*(long *)((long)pvVar3 + lVar10 + 0x20) + (long)iVar4 * 0x28 +
                                   0x10);
                }
                if (*piVar11 == 5) {
                  lVar8 = *(long *)(piVar11 + 2);
                }
                else {
                  if (*piVar11 - 1U < 3) {
                    FUN_01096c14(piVar11);
                  }
                  lVar8 = 0;
                  *piVar11 = 5;
                  piVar11[2] = 0;
                  piVar11[3] = 0;
                }
                if (*(int *)(lVar6 + 0x10) < lVar8) break;
                lVar14 = lVar14 + 1;
                lVar10 = lVar10 + 0x18;
              } while (lVar14 < (int)local_88);
            }
            pvVar3 = local_90;
            iVar4 = (int)lVar14 + -1;
            lVar14 = (long)iVar4;
            piVar11 = (int *)((long)local_90 + (long)iVar4 * 0x18);
            if (*piVar11 != 3) {
              if (*piVar11 - 1U < 3) {
                    /* try { // try from 00993f58 to 00993f5f has its CatchHandler @ 009940dc */
                FUN_01096c14(piVar11);
              }
              *piVar11 = 3;
              *(undefined8 *)((long)pvVar3 + lVar14 * 0x18 + 8) = 0;
              *(undefined8 *)((long)pvVar3 + lVar14 * 0x18 + 0x10) = 0;
            }
            plVar1 = (long *)((long)pvVar3 + lVar14 * 0x18 + 8);
            local_b0 = &DAT_00286a4e;
            local_a8 = 2;
                    /* try { // try from 00993f8c to 00993f97 has its CatchHandler @ 009940fc */
            iVar4 = FUN_0070c664(plVar1,&local_b0);
            piVar11 = (int *)((long)pvVar3 + lVar14 * 0x18 + 0x10);
            if (iVar4 == *piVar11) {
              local_80 = (char *)((ulong)local_80 & 0xffffffff00000000);
                    /* try { // try from 00993fac to 00993fbb has its CatchHandler @ 009940e4 */
              FUN_008bee48(plVar1,&local_b0,&local_80);
                    /* try { // try from 00993fbc to 00993fc3 has its CatchHandler @ 009940e0 */
              FUN_01096c14(&local_80);
                    /* try { // try from 00993fc4 to 0099403b has its CatchHandler @ 009940fc */
              iVar4 = FUN_0070c664(plVar1,&local_b0);
              piVar12 = (int *)0x0;
              if (iVar4 != *piVar11) {
                piVar12 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
              }
            }
            else {
              piVar12 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
            }
            if (*piVar12 != 1) {
              if (*piVar12 - 1U < 3) {
                FUN_01096c14(piVar12);
              }
              *piVar12 = 1;
              *(int **)(piVar12 + 2) = piVar12 + 5;
              piVar12[4] = 0;
              piVar12[5] = 0;
            }
            FUN_00900d88(param_4,piVar12 + 2,0);
            lVar6 = lVar6 + 0x18;
          } while (lVar6 != lVar7);
        }
        bVar9 = true;
      }
      puVar13 = puVar13 + 4;
    } while (puVar13 != puVar2);
    if ((int)local_88 != 0) {
      iVar4 = (int)local_88;
      while( true ) {
        iVar4 = iVar4 + -1;
        iVar5 = (int)local_88 + -1;
        local_88 = CONCAT44(local_88._4_4_,iVar5);
                    /* try { // try from 00994074 to 00994077 has its CatchHandler @ 009940d8 */
        FUN_01096c14((void *)((long)local_90 + (long)iVar5 * 0x18));
        if (iVar4 == 0) break;
      }
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ * 0x18);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return;
}

