// rea decompile_all
// name: FUN_00de53cc
// address: 0xde53cc
// body: available
// range: 0xde53cc-0xde587b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00de56d8) */
/* WARNING: Removing unreachable block (ram,0x00de56f0) */
/* WARNING: Removing unreachable block (ram,0x00de5700) */

void FUN_00de53cc(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long *plVar21;
  ulong uVar22;
  long lVar23;
  undefined8 *puVar24;
  void *pvVar25;
  void *local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  void *local_80;
  char *local_78;
  undefined4 local_70;
  
  local_90 = &DAT_002b22c9;
  local_98 = 2;
  local_88 = 3;
  local_a0 = &DAT_002a28a6;
  FUN_00de3b24(&local_80,param_2,&local_90,&local_a0,*(undefined8 *)(param_2 + 0xc0));
  local_b0 = "Headers";
  local_a8 = 7;
                    /* try { // try from 00de546c to 00de5473 has its CatchHandler @ 00de58e0 */
  lVar8 = FUN_0081a9b4((long)local_80 + 0x10,&local_b0);
  if ((int)param_5[1] != 0) {
    uVar19 = 0;
    do {
      uVar3 = *(uint *)(lVar8 + 0x18);
      if (uVar3 == 0) {
        uVar16 = 0;
      }
      else {
        uVar22 = 0;
        uVar11 = 0;
        lVar23 = *(long *)(lVar8 + 0x10);
        puVar20 = *(undefined8 **)(*param_5 + uVar19 * 8);
        do {
          puVar12 = *(undefined8 **)(lVar23 + uVar22 * 8);
          puVar15 = (undefined4 *)*puVar20;
          puVar17 = (undefined4 *)*puVar12;
          lVar13 = (long)(int)puVar15[-1];
          puVar1 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            puVar1 = puVar15;
          }
          puVar2 = &DAT_002bc31a;
          if (puVar17 != (undefined4 *)0x0) {
            puVar2 = puVar17;
          }
          if (puVar15[-1] == puVar17[-1]) {
            do {
              if (lVar13 == 0) goto LAB_00de54e0;
              bVar4 = *(byte *)((long)puVar1 + lVar13 + -1);
              bVar5 = *(byte *)((long)puVar2 + lVar13 + -1);
              lVar13 = lVar13 + -1;
              uVar16 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar16 = (uint)bVar4;
              }
              uVar18 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar18 = (uint)bVar5;
              }
            } while (uVar16 == uVar18);
          }
          uVar14 = -(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
          *(undefined8 *)(lVar23 + uVar22 * 8) = 0;
          uVar11 = (ulong)((int)uVar11 + 1);
          puVar24 = *(undefined8 **)(lVar23 + uVar14);
          *(undefined8 **)(lVar23 + uVar14) = puVar12;
          if ((puVar24 != puVar12) && (puVar24 != (undefined8 *)0x0)) {
            FUN_0122c6f4(puVar24);
            operator_delete(puVar24);
          }
LAB_00de54e0:
          uVar16 = (uint)uVar11;
          uVar22 = uVar22 + 1;
        } while (uVar22 != uVar3);
      }
      if (uVar3 != uVar16) {
        iVar7 = uVar16 - uVar3;
        do {
          lVar13 = *(long *)(lVar8 + 0x10);
          lVar23 = (long)*(int *)(lVar8 + 0x18) + -1;
          *(int *)(lVar8 + 0x18) = (int)lVar23;
          pvVar25 = *(void **)(lVar13 + lVar23 * 8);
          if (pvVar25 != (void *)0x0) {
            FUN_0122c6f4(pvVar25);
            operator_delete(pvVar25);
          }
          bVar6 = iVar7 != -1;
          iVar7 = iVar7 + 1;
          *(undefined8 *)(lVar13 + lVar23 * 8) = 0xffffffffffffffff;
        } while (bVar6);
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != *(uint *)(param_5 + 1));
    if (*(uint *)(param_5 + 1) != 0) {
      uVar19 = 0;
      do {
                    /* try { // try from 00de5600 to 00de5607 has its CatchHandler @ 00de58fc */
        FUN_0122b374(lVar8 + 0x10,*(undefined8 *)(*param_5 + uVar19 * 8));
        uVar19 = uVar19 + 1;
      } while (uVar19 != *(uint *)(param_5 + 1));
    }
  }
  local_c0 = "Headers";
  local_b8 = 7;
                    /* try { // try from 00de562c to 00de5633 has its CatchHandler @ 00de58dc */
  lVar8 = FUN_0081a9b4((long)local_80 + 0x10,&local_c0);
  local_d0 = "Content-Type";
  local_c8 = 0xc;
                    /* try { // try from 00de564c to 00de5653 has its CatchHandler @ 00de58d8 */
  lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_d0);
  local_78 = "application/sdp";
  local_70 = 0xf;
                    /* try { // try from 00de566c to 00de5673 has its CatchHandler @ 00de58d4 */
  uVar9 = FUN_0121b4a8(&local_78);
  local_70 = 4;
  local_78 = "type";
                    /* try { // try from 00de5690 to 00de5697 has its CatchHandler @ 00de58a4 */
  lVar8 = FUN_008ad5b4(lVar8 + 0x20,&local_78);
  lVar23 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar9;
  if (*(int *)(lVar23 + -4) != 0) {
    pvVar25 = (void *)(lVar23 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar25);
    if (iVar7 == 1) {
      operator_delete__(pvVar25);
    }
  }
                    /* try { // try from 00de572c to 00de5737 has its CatchHandler @ 00de58a0 */
  FUN_01211ea4(&local_78,param_3);
  local_e8 = 4;
  local_f0 = &DAT_0029a3d5;
                    /* try { // try from 00de5754 to 00de5767 has its CatchHandler @ 00de58e8 */
  lVar8 = FUN_0081a9b4((long)local_80 + 0x10,&local_f0);
  uVar9 = FUN_0121b69c(&local_78);
  lVar23 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar9;
  if (*(int *)(lVar23 + -4) != 0) {
    pvVar25 = (void *)(lVar23 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar25);
    if (iVar7 == 1) {
      operator_delete__(pvVar25);
    }
  }
  FUN_0121c4d4(&local_78);
  if (*(int *)(param_2 + 0x28) != 1) {
    *(undefined4 *)(param_2 + 0x28) = 1;
                    /* try { // try from 00de57b8 to 00de57d3 has its CatchHandler @ 00de58f8 */
    FUN_0109f05c(param_2 + 0x30);
  }
  pvVar25 = local_80;
  plVar21 = (long *)(param_2 + 0xa0);
  lVar8 = *plVar21;
  uVar9 = *(undefined8 *)(param_2 + 0xb8);
  pvVar10 = operator_new(0x30);
                    /* try { // try from 00de57d8 to 00de57df has its CatchHandler @ 00de5890 */
  FUN_0122c3d4(pvVar10,pvVar25);
                    /* try { // try from 00de57e4 to 00de57f3 has its CatchHandler @ 00de5880 */
  local_f8 = pvVar10;
  FUN_00e34b38(lVar8,uVar9,&local_f8);
  pvVar25 = local_f8;
  if (local_f8 != (void *)0x0) {
    FUN_0122c6f4(local_f8);
    operator_delete(pvVar25);
  }
  local_f8 = (void *)0xffffffffffffffff;
                    /* try { // try from 00de581c to 00de581f has its CatchHandler @ 00de58f8 */
  uVar9 = FUN_0109f158(*plVar21 + 0x30);
                    /* try { // try from 00de5828 to 00de583f has its CatchHandler @ 00de587c */
  FUN_00de8194(&local_78,uVar9,param_2,plVar21,param_2 + 200,*(undefined8 *)(param_2 + 0xc0),
               &local_80,param_4);
  *param_1 = local_78;
  if (local_80 != (void *)0x0) {
    FUN_0122c6f4(local_80);
    operator_delete(local_80);
  }
  return;
}

