// rea decompile_all
// name: FUN_01257d0c
// address: 0x1257d0c
// body: available
// range: 0x1257d0c-0x12581b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01257fa4) */

void FUN_01257d0c(uint *param_1,long param_2,long param_3,int *param_4,long param_5)

{
  uint *puVar1;
  uint *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  bool bVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  float *pfVar18;
  ulong uVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 local_138;
  int local_134;
  float local_130 [2];
  undefined8 auStack_128 [19];
  undefined1 auStack_90 [48];
  
  uVar9 = *param_1;
  FUN_01258d8c(param_1 + 1,auStack_90,*(int *)(param_5 + 0xf30) + uVar9,param_5);
  FUN_01258af0(param_5 + 0xb20,auStack_90,param_3);
  FUN_0125c2f0(auStack_90,param_5 + 0xb20,10);
  pfVar3 = (float *)(param_5 + 0xc1c);
  pfVar4 = (float *)(param_5 + 0xc18);
  pfVar5 = local_130 + 1;
  uVar20 = 0;
  do {
    puVar1 = param_1 + 3;
    if (uVar20 == 0) {
      puVar2 = param_1 + 4;
      param_1 = param_1 + 5;
      if (uVar9 + *puVar2 == 0) {
        uVar13 = 0;
        goto LAB_01257e0c;
      }
LAB_01257e1c:
      local_134 = *(int *)(param_5 + 0xc14);
      local_138 = 0;
      iVar14 = 0x8f;
      if (local_134 < 0x8f) {
        iVar14 = local_134 + 1;
      }
    }
    else {
      param_1 = param_1 + 4;
      if (uVar9 != 0) goto LAB_01257e1c;
      uVar13 = uVar20 & 0xffffffff;
LAB_01257e0c:
      FUN_012581b4(*puVar1,0x14,0x8f,uVar13,&local_134,&local_138);
      iVar14 = local_134;
    }
    *(int *)(param_5 + 0xc14) = iVar14;
    *param_4 = local_134;
    FUN_0125b050(*(long *)(param_5 + 0xb18) + uVar20 * 4,local_134,local_138,0x28);
    if (uVar9 == 0) {
      uVar12 = param_1[1];
    }
    else {
      uVar12 = FUN_0125c324(param_5 + 0x1bdc);
      *param_1 = uVar12 & 0x1fff;
      uVar12 = FUN_0125c324(param_5 + 0x1bdc);
      uVar12 = uVar12 & 0xf;
      param_1[1] = uVar12;
    }
    FUN_01258258(uVar12,*param_1,local_130);
    lVar15 = (long)local_134;
    if (local_134 < 0x28) {
      fVar21 = *(float *)(param_5 + 0xbe8);
      if (0x27U - local_134 < 7) {
        lVar17 = lVar15;
      }
      else if ((pfVar5 + (0x27 - local_134) <= local_130 + lVar15) ||
              (lVar17 = lVar15, pfVar5 + lVar15 + (ulong)(0x27 - local_134) <= local_130)) {
        uVar13 = (ulong)(0x27U - local_134) + 1;
        uVar16 = uVar13 & 0x1fffffff8;
        lVar17 = uVar16 + lVar15;
        pfVar18 = local_130;
        uVar19 = uVar16;
        do {
          pfVar7 = pfVar18 + lVar15;
          uVar19 = uVar19 - 8;
          uVar23 = *(undefined8 *)pfVar18;
          uVar25 = *(undefined8 *)(pfVar18 + 6);
          uVar24 = *(undefined8 *)(pfVar18 + 4);
          *(ulong *)(pfVar7 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) * fVar21,
                        (float)*(undefined8 *)(pfVar7 + 2) +
                        (float)*(undefined8 *)(pfVar18 + 2) * fVar21);
          *(ulong *)pfVar7 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar7 >> 0x20) +
                        (float)((ulong)uVar23 >> 0x20) * fVar21,
                        (float)*(undefined8 *)pfVar7 + (float)uVar23 * fVar21);
          *(ulong *)(pfVar7 + 6) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 6) >> 0x20) +
                        (float)((ulong)uVar25 >> 0x20) * fVar21,
                        (float)*(undefined8 *)(pfVar7 + 6) + (float)uVar25 * fVar21);
          *(ulong *)(pfVar7 + 4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 4) >> 0x20) +
                        (float)((ulong)uVar24 >> 0x20) * fVar21,
                        (float)*(undefined8 *)(pfVar7 + 4) + (float)uVar24 * fVar21);
          pfVar18 = pfVar18 + 8;
        } while (uVar19 != 0);
        if (uVar13 == uVar16) goto LAB_01257f4c;
      }
      do {
        lVar6 = lVar17 + 1;
        local_130[lVar17] = local_130[lVar17] + local_130[lVar17 - lVar15] * fVar21;
        lVar17 = lVar6;
      } while ((int)lVar6 != 0x28);
    }
LAB_01257f4c:
    FUN_012582e0(param_1[2],local_130,0x28,uVar9,pfVar3,pfVar4,param_5);
    fVar22 = *(float *)(param_5 + 0xc1c);
    lVar15 = *(long *)(param_5 + 0xb18);
    puVar8 = (undefined1 *)(lVar15 + (uVar20 | 1) * 4);
    pfVar18 = (float *)(lVar15 + (uVar20 + 0x28) * 4);
    uVar13 = uVar20 * 4;
    fVar21 = fVar22;
    if (fVar22 <= 0.2) {
      fVar21 = 0.2;
    }
    *(float *)(param_5 + 0xbe8) = fVar21;
    *(float *)(lVar15 + uVar13) =
         *(float *)(param_5 + 0xc18) * local_130[0] + *(float *)(lVar15 + uVar13) * fVar22;
    if (puVar8 < (undefined1 *)(param_5 + 0xc20U) && pfVar4 < pfVar18) {
      lVar17 = 1;
    }
    else {
      lVar17 = 1;
      if (auStack_90 <= puVar8 || pfVar18 <= pfVar5) {
        lVar17 = 0x25;
        puVar10 = (undefined8 *)(lVar15 + (uVar13 | 4));
        uVar24 = puVar10[1];
        uVar23 = *puVar10;
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        puVar10 = (undefined8 *)(lVar15 + (uVar13 | 4));
        puVar10[1] = CONCAT44((float)auStack_128[1] * fVar21 +
                              (float)((ulong)uVar24 >> 0x20) * fVar22,
                              auStack_128[0]._4_4_ * fVar21 + (float)uVar24 * fVar22);
        *puVar10 = CONCAT44((float)((ulong)stack0xfffffffffffffed4 >> 0x20) * fVar21 +
                            (float)((ulong)uVar23 >> 0x20) * fVar22,
                            (float)stack0xfffffffffffffed4 * fVar21 + (float)uVar23 * fVar22);
        puVar10 = (undefined8 *)(lVar15 + (uVar13 | 0x14));
        uVar24 = puVar10[1];
        uVar23 = *puVar10;
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        puVar10 = (undefined8 *)(lVar15 + (uVar13 | 0x14));
        puVar10[1] = CONCAT44((float)auStack_128[3] * fVar21 +
                              (float)((ulong)uVar24 >> 0x20) * fVar22,
                              auStack_128[2]._4_4_ * fVar21 + (float)uVar24 * fVar22);
        *puVar10 = CONCAT44((float)auStack_128[2] * fVar21 + (float)((ulong)uVar23 >> 0x20) * fVar22
                            ,auStack_128[1]._4_4_ * fVar21 + (float)uVar23 * fVar22);
        lVar6 = uVar13 + lVar15;
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        *(ulong *)(lVar6 + 0x2c) =
             CONCAT44((float)auStack_128[5] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x2c) >> 0x20) * fVar22,
                      auStack_128[4]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 0x2c) * fVar22)
        ;
        *(ulong *)(lVar6 + 0x24) =
             CONCAT44((float)auStack_128[4] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x24) >> 0x20) * fVar22,
                      auStack_128[3]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 0x24) * fVar22)
        ;
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        *(ulong *)(lVar6 + 0x3c) =
             CONCAT44((float)auStack_128[7] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x3c) >> 0x20) * fVar22,
                      auStack_128[6]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 0x3c) * fVar22)
        ;
        *(ulong *)(lVar6 + 0x34) =
             CONCAT44((float)auStack_128[6] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x34) >> 0x20) * fVar22,
                      auStack_128[5]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 0x34) * fVar22)
        ;
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        *(ulong *)(lVar6 + 0x4c) =
             CONCAT44((float)auStack_128[9] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x4c) >> 0x20) * fVar22,
                      auStack_128[8]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 0x4c) * fVar22)
        ;
        *(ulong *)(lVar6 + 0x44) =
             CONCAT44((float)auStack_128[8] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x44) >> 0x20) * fVar22,
                      auStack_128[7]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 0x44) * fVar22)
        ;
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        *(ulong *)(lVar6 + 0x5c) =
             CONCAT44((float)auStack_128[0xb] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x5c) >> 0x20) * fVar22,
                      auStack_128[10]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 0x5c) * fVar22
                     );
        *(ulong *)(lVar6 + 0x54) =
             CONCAT44((float)auStack_128[10] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x54) >> 0x20) * fVar22,
                      auStack_128[9]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 0x54) * fVar22)
        ;
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        *(ulong *)(lVar6 + 0x6c) =
             CONCAT44((float)auStack_128[0xd] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x6c) >> 0x20) * fVar22,
                      auStack_128[0xc]._4_4_ * fVar21 +
                      (float)*(undefined8 *)(lVar6 + 0x6c) * fVar22);
        *(ulong *)(lVar6 + 100) =
             CONCAT44((float)auStack_128[0xc] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 100) >> 0x20) * fVar22,
                      auStack_128[0xb]._4_4_ * fVar21 + (float)*(undefined8 *)(lVar6 + 100) * fVar22
                     );
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        *(ulong *)(lVar6 + 0x7c) =
             CONCAT44((float)auStack_128[0xf] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x7c) >> 0x20) * fVar22,
                      auStack_128[0xe]._4_4_ * fVar21 +
                      (float)*(undefined8 *)(lVar6 + 0x7c) * fVar22);
        *(ulong *)(lVar6 + 0x74) =
             CONCAT44((float)auStack_128[0xe] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x74) >> 0x20) * fVar22,
                      auStack_128[0xd]._4_4_ * fVar21 +
                      (float)*(undefined8 *)(lVar6 + 0x74) * fVar22);
        fVar21 = (float)*(undefined8 *)pfVar4;
        fVar22 = (float)*(undefined8 *)pfVar3;
        *(ulong *)(lVar6 + 0x8c) =
             CONCAT44((float)auStack_128[0x11] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x8c) >> 0x20) * fVar22,
                      auStack_128[0x10]._4_4_ * fVar21 +
                      (float)*(undefined8 *)(lVar6 + 0x8c) * fVar22);
        *(ulong *)(lVar6 + 0x84) =
             CONCAT44((float)auStack_128[0x10] * fVar21 +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x84) >> 0x20) * fVar22,
                      auStack_128[0xf]._4_4_ * fVar21 +
                      (float)*(undefined8 *)(lVar6 + 0x84) * fVar22);
      }
    }
    lVar17 = lVar17 << 2;
    lVar6 = lVar15 + uVar20 * 4;
    do {
      *(float *)(lVar6 + lVar17) =
           *pfVar4 * *(float *)((long)local_130 + lVar17) + *(float *)(lVar6 + lVar17) * *pfVar3;
      lVar17 = lVar17 + 4;
    } while (lVar17 != 0xa0);
    FUN_01254cb0(param_3,lVar15 + uVar13,param_2 + uVar13,0x28,param_5 + 0xbec,1);
    bVar11 = 0x27 < uVar20;
    param_3 = param_3 + 0x2c;
    param_4 = param_4 + 1;
    uVar20 = uVar20 + 0x28;
    if (bVar11) {
      FUN_0125c2f0(param_5 + 0x8b0,param_5 + 0x770,0x9a);
      return;
    }
  } while( true );
}

