// rea decompile_all
// name: FUN_00de49a0
// address: 0xde49a0
// body: available
// range: 0xde49a0-0xde4de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de49a0(long param_1,undefined8 *param_2,undefined8 *param_3,long param_4,long *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  void *pvVar22;
  ulong uVar23;
  void *local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  char *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined *local_120;
  undefined4 local_118;
  void *local_110 [6];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Sip_Call.cpp",0x10100000002f,
               param_1 + 8,0,uVar7);
  pvVar22 = local_110[0];
  if (local_110[0] != (void *)0x0) {
    local_80 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_78 = 0;
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00de4a3c to 00de4a9f has its CatchHandler @ 00de4e0c */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar8 = (long)pvVar22 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar8,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x19;
    local_c0 = "Sip::IncomingCall::reject";
    local_d0 = local_90;
    FUN_0117d7a0(lVar8,&local_c0,&local_d0);
    FUN_0117dc58(lVar8,&local_e0);
    uStack_128 = param_2[1];
    local_130 = *param_2;
    local_118 = 4;
    local_120 = &DAT_002b1728;
                    /* try { // try from 00de4abc to 00de4acb has its CatchHandler @ 00de4dec */
    uVar7 = FUN_009bfeac(local_110,&local_120,&local_130);
    uStack_148 = param_3[1];
    local_150 = *param_3;
    local_138 = 6;
    local_140 = "Phrase";
                    /* try { // try from 00de4ae8 to 00de4af3 has its CatchHandler @ 00de4de8 */
    uVar7 = FUN_009bfeac(uVar7,&local_140,&local_150);
                    /* try { // try from 00de4af8 to 00de4b37 has its CatchHandler @ 00de4e08 */
    FUN_00e0ed10(&local_a0,param_4);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0xc;
    local_80 = "Warning Code";
    uStack_88 = 3;
    uVar7 = FUN_008bcf9c(uVar7,&local_80,&local_90,&local_a0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0xe;
    local_80 = "Warning Phrase";
    uStack_88 = 3;
                    /* try { // try from 00de4b58 to 00de4b63 has its CatchHandler @ 00de4de4 */
    FUN_008ad3f0(uVar7,&local_80,&local_90,param_4 + 8);
  }
  FUN_0109275c(local_110);
  if (*(int *)(param_1 + 0x28) != 2) {
    *(undefined4 *)(param_1 + 0x28) = 2;
    FUN_0109f05c(param_1 + 0x30);
  }
  uStack_158 = param_2[1];
  uStack_160 = *param_2;
  uStack_168 = param_3[1];
  local_170 = *param_3;
  FUN_00de3b24(local_110,param_1,&uStack_160,&local_170,*(undefined8 *)(param_1 + 0xc0));
  local_178 = 7;
  local_180 = "Headers";
                    /* try { // try from 00de4bc8 to 00de4bcf has its CatchHandler @ 00de4e04 */
  lVar8 = FUN_0081a9b4((long)local_110[0] + 0x10,&local_180);
  if ((int)param_5[1] != 0) {
    uVar23 = 0;
    do {
      uVar3 = *(uint *)(lVar8 + 0x18);
      if (uVar3 == 0) {
        uVar14 = 0;
      }
      else {
        uVar19 = 0;
        uVar9 = 0;
        lVar20 = *(long *)(lVar8 + 0x10);
        puVar18 = *(undefined8 **)(*param_5 + uVar23 * 8);
        do {
          puVar10 = *(undefined8 **)(lVar20 + uVar19 * 8);
          puVar13 = (undefined4 *)*puVar18;
          puVar15 = (undefined4 *)*puVar10;
          lVar11 = (long)(int)puVar13[-1];
          puVar1 = &DAT_002bc31a;
          if (puVar13 != (undefined4 *)0x0) {
            puVar1 = puVar13;
          }
          puVar2 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            puVar2 = puVar15;
          }
          if (puVar13[-1] == puVar15[-1]) {
            do {
              if (lVar11 == 0) goto LAB_00de4c34;
              bVar4 = *(byte *)((long)puVar1 + lVar11 + -1);
              bVar5 = *(byte *)((long)puVar2 + lVar11 + -1);
              lVar11 = lVar11 + -1;
              uVar14 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar14 = (uint)bVar4;
              }
              uVar16 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar16 = (uint)bVar5;
              }
            } while (uVar14 == uVar16);
          }
          uVar12 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
          *(undefined8 *)(lVar20 + uVar19 * 8) = 0;
          uVar9 = (ulong)((int)uVar9 + 1);
          puVar21 = *(undefined8 **)(lVar20 + uVar12);
          *(undefined8 **)(lVar20 + uVar12) = puVar10;
          if ((puVar21 != puVar10) && (puVar21 != (undefined8 *)0x0)) {
            FUN_0122c6f4(puVar21);
            operator_delete(puVar21);
          }
LAB_00de4c34:
          uVar14 = (uint)uVar9;
          uVar19 = uVar19 + 1;
        } while (uVar19 != uVar3);
      }
      if (uVar3 != uVar14) {
        iVar17 = uVar14 - uVar3;
        do {
          lVar11 = *(long *)(lVar8 + 0x10);
          lVar20 = (long)*(int *)(lVar8 + 0x18) + -1;
          *(int *)(lVar8 + 0x18) = (int)lVar20;
          pvVar22 = *(void **)(lVar11 + lVar20 * 8);
          if (pvVar22 != (void *)0x0) {
            FUN_0122c6f4(pvVar22);
            operator_delete(pvVar22);
          }
          bVar6 = iVar17 != -1;
          iVar17 = iVar17 + 1;
          *(undefined8 *)(lVar11 + lVar20 * 8) = 0xffffffffffffffff;
        } while (bVar6);
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 != *(uint *)(param_5 + 1));
    if (*(uint *)(param_5 + 1) != 0) {
      uVar23 = 0;
      do {
                    /* try { // try from 00de4d4c to 00de4d53 has its CatchHandler @ 00de4e20 */
        FUN_0122b374(lVar8 + 0x10,*(undefined8 *)(*param_5 + uVar23 * 8));
        uVar23 = uVar23 + 1;
      } while (uVar23 != *(uint *)(param_5 + 1));
    }
  }
                    /* try { // try from 00de4d68 to 00de4d6f has its CatchHandler @ 00de4e00 */
  FUN_00e2234c(local_110[0],param_4);
  local_188 = local_110[0];
  local_110[0] = (void *)0x0;
                    /* try { // try from 00de4d84 to 00de4d8b has its CatchHandler @ 00de4df0 */
  FUN_00e34b38(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xb8),&local_188);
  pvVar22 = local_188;
  if (local_188 != (void *)0x0) {
    FUN_0122c6f4(local_188);
    operator_delete(pvVar22);
  }
  pvVar22 = local_110[0];
  local_188 = (void *)0xffffffffffffffff;
  if (local_110[0] != (void *)0x0) {
    FUN_0122c6f4(local_110[0]);
    operator_delete(pvVar22);
  }
  return;
}

