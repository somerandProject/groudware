// rea decompile_all
// name: FUN_00e543a8
// address: 0xe543a8
// body: available
// range: 0xe543a8-0xe54697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e543a8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 long *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  void *pvVar22;
  void *local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  void *local_70;
  undefined8 *local_68;
  
  uVar3 = *(uint *)(param_1 + 3);
  uVar15 = *(uint *)(param_1 + 2);
  uVar17 = 0;
  if (uVar15 != 0) {
    uVar17 = uVar3 / uVar15;
  }
  uVar15 = uVar3 - uVar17 * uVar15;
  uVar10 = -(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar15 << 3;
  *(uint *)(param_1 + 3) = uVar3 + 1;
  puVar8 = *(undefined8 **)(param_1[1] + uVar10);
  *(undefined8 *)(param_1[1] + uVar10) = 0;
  local_68 = puVar8;
  if (puVar8[1] != 0) {
    uStack_78 = param_2[1];
    uStack_80 = *param_2;
    uStack_88 = param_3[1];
    local_90 = *param_3;
                    /* try { // try from 00e54420 to 00e5442f has its CatchHandler @ 00e546b0 */
    FUN_00e1edbc(&local_70,*param_1,&uStack_80,&local_90,puVar8[1]);
    local_98 = 7;
    local_a0 = "Headers";
                    /* try { // try from 00e5444c to 00e54453 has its CatchHandler @ 00e546ac */
    lVar7 = FUN_0081a9b4((long)local_70 + 0x10,&local_a0);
    if ((int)param_5[1] != 0) {
      uVar10 = 0;
      do {
        uVar3 = *(uint *)(lVar7 + 0x18);
        if (uVar3 == 0) {
          uVar15 = 0;
        }
        else {
          uVar19 = 0;
          uVar9 = 0;
          lVar20 = *(long *)(lVar7 + 0x10);
          puVar8 = *(undefined8 **)(*param_5 + uVar10 * 8);
          do {
            puVar11 = *(undefined8 **)(lVar20 + uVar19 * 8);
            puVar14 = (undefined4 *)*puVar8;
            puVar16 = (undefined4 *)*puVar11;
            lVar12 = (long)(int)puVar14[-1];
            puVar1 = &DAT_002bc31a;
            if (puVar14 != (undefined4 *)0x0) {
              puVar1 = puVar14;
            }
            puVar2 = &DAT_002bc31a;
            if (puVar16 != (undefined4 *)0x0) {
              puVar2 = puVar16;
            }
            if (puVar14[-1] == puVar16[-1]) {
              do {
                if (lVar12 == 0) goto LAB_00e544b8;
                bVar4 = *(byte *)((long)puVar1 + lVar12 + -1);
                bVar5 = *(byte *)((long)puVar2 + lVar12 + -1);
                lVar12 = lVar12 + -1;
                uVar15 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar15 = (uint)bVar4;
                }
                uVar17 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar17 = (uint)bVar5;
                }
              } while (uVar15 == uVar17);
            }
            uVar13 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
            *(undefined8 *)(lVar20 + uVar19 * 8) = 0;
            uVar9 = (ulong)((int)uVar9 + 1);
            puVar21 = *(undefined8 **)(lVar20 + uVar13);
            *(undefined8 **)(lVar20 + uVar13) = puVar11;
            if ((puVar21 != puVar11) && (puVar21 != (undefined8 *)0x0)) {
              FUN_0122c6f4(puVar21);
              operator_delete(puVar21);
            }
LAB_00e544b8:
            uVar15 = (uint)uVar9;
            uVar19 = uVar19 + 1;
          } while (uVar19 != uVar3);
        }
        if (uVar3 != uVar15) {
          iVar18 = uVar15 - uVar3;
          do {
            lVar12 = *(long *)(lVar7 + 0x10);
            lVar20 = (long)*(int *)(lVar7 + 0x18) + -1;
            *(int *)(lVar7 + 0x18) = (int)lVar20;
            pvVar22 = *(void **)(lVar12 + lVar20 * 8);
            if (pvVar22 != (void *)0x0) {
              FUN_0122c6f4(pvVar22);
              operator_delete(pvVar22);
            }
            bVar6 = iVar18 != -1;
            iVar18 = iVar18 + 1;
            *(undefined8 *)(lVar12 + lVar20 * 8) = 0xffffffffffffffff;
          } while (bVar6);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != *(uint *)(param_5 + 1));
      if (*(uint *)(param_5 + 1) != 0) {
        uVar10 = 0;
        do {
                    /* try { // try from 00e545d0 to 00e545d7 has its CatchHandler @ 00e546b8 */
          FUN_0122b374(lVar7 + 0x10,*(undefined8 *)(*param_5 + uVar10 * 8));
          uVar10 = uVar10 + 1;
        } while (uVar10 != *(uint *)(param_5 + 1));
      }
    }
                    /* try { // try from 00e545ec to 00e545f3 has its CatchHandler @ 00e546a8 */
    FUN_00e2234c(local_70,param_4);
    puVar8 = local_68;
    local_a8 = local_70;
    local_70 = (void *)0x0;
                    /* try { // try from 00e54608 to 00e5460f has its CatchHandler @ 00e54698 */
    FUN_00e1cde8(*param_1,*local_68,&local_a8);
    pvVar22 = local_a8;
    if (local_a8 != (void *)0x0) {
      FUN_0122c6f4(local_a8);
      operator_delete(pvVar22);
    }
    pvVar22 = local_70;
    local_a8 = (void *)0xffffffffffffffff;
    if (local_70 != (void *)0x0) {
      FUN_0122c6f4(local_70);
      operator_delete(pvVar22);
    }
  }
  FUN_00a229fc(puVar8[2]);
  pvVar22 = (void *)puVar8[1];
  puVar8[2] = 0xffffffffffffffff;
  if (pvVar22 != (void *)0x0) {
    FUN_0122c6f4(pvVar22);
    operator_delete(pvVar22);
  }
  operator_delete(puVar8);
  return;
}

