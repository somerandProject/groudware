// rea decompile_all
// name: FUN_0133c578
// address: 0x133c578
// body: available
// range: 0x133c578-0x133c8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0133c578(long param_1,float *param_2,long param_3,long param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  float *pfVar4;
  undefined8 *puVar5;
  float *pfVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  undefined4 extraout_var;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  float afStack_5c0 [2];
  undefined1 *local_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  float local_588 [322];
  
  uVar8 = (ulong)(param_5 + 1);
  pfVar6 = (float *)((long)afStack_5c0 - (uVar8 * 4 + 0xf & 0x7fffffff0));
  lVar2 = 0;
  fVar9 = 0.0;
  do {
    fVar10 = *(float *)(param_3 + lVar2) * *(float *)(param_4 + lVar2);
    *(float *)((long)local_588 + lVar2) = fVar10;
    lVar2 = lVar2 + 4;
    fVar9 = fVar9 + fVar10 * fVar10;
  } while (lVar2 != 0x500);
  if (fVar9 == 0.0) {
    if ((int)param_5 < 1) {
      return 0.0;
    }
    uVar8 = (ulong)param_5;
    fVar9 = 3.1415927 / (float)(int)param_5;
    if (param_5 < 8) {
      uVar3 = 0;
    }
    else {
      iVar13 = 2;
      iVar14 = 3;
      iVar11 = 0;
      iVar12 = 1;
      uVar3 = uVar8 & 0xfffffff8;
      puVar5 = (undefined8 *)(param_1 + 0x10);
      uVar7 = uVar3;
      do {
        auVar18._0_4_ = iVar11 + 4;
        auVar18._4_4_ = iVar12 + 4;
        auVar18._8_4_ = iVar13 + 4;
        auVar18._12_4_ = iVar14 + 4;
        auVar15._4_4_ = iVar12;
        auVar15._0_4_ = iVar11;
        auVar15._8_4_ = iVar13;
        auVar15._12_4_ = iVar14;
        auVar17 = NEON_scvtf(auVar15,4);
        auVar15 = NEON_scvtf(auVar18,4);
        iVar11 = iVar11 + 8;
        iVar12 = iVar12 + 8;
        iVar13 = iVar13 + 8;
        iVar14 = iVar14 + 8;
        uVar7 = uVar7 - 8;
        puVar5[-1] = CONCAT44(fVar9 * auVar17._12_4_,fVar9 * auVar17._8_4_);
        puVar5[-2] = CONCAT44(fVar9 * auVar17._4_4_,fVar9 * auVar17._0_4_);
        puVar5[1] = CONCAT44(fVar9 * auVar15._12_4_,fVar9 * auVar15._8_4_);
        *puVar5 = CONCAT44(fVar9 * auVar15._4_4_,fVar9 * auVar15._0_4_);
        puVar5 = puVar5 + 4;
      } while (uVar7 != 0);
      if (uVar3 == uVar8) {
        return 0.0;
      }
    }
    do {
      *(float *)(param_1 + uVar3 * 4) = fVar9 * (float)(int)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar8 != uVar3);
    return 0.0;
  }
  FUN_013379c0(local_588,pfVar6,0x140,param_5);
  FUN_01337a30(pfVar6,param_2,param_5);
  fVar9 = 0.0;
  if (-1 < (int)param_5) {
    uVar3 = uVar8;
    pfVar4 = param_2;
    do {
      uVar3 = uVar3 - 1;
      fVar9 = fVar9 + *pfVar4 * *pfVar6;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    } while (uVar3 != 0);
    if (-1 < (int)param_5) {
      if (param_5 + 1 < 2) {
        uVar7 = 0;
      }
      else {
        uVar19 = 0x100000000;
        uVar7 = uVar8 & 0xfffffffe;
        uVar3 = uVar7;
        pfVar6 = param_2;
        local_5b8 = (undefined1 *)afStack_5c0;
        do {
          local_5b0 = NEON_scvtf(uVar19,4);
          uStack_5a8 = 0;
          fVar10 = powf(0.994,(float)((ulong)local_5b0 >> 0x20));
          local_5a0 = CONCAT44(extraout_var,fVar10);
          fVar10 = powf(0.994,(float)local_5b0);
          uVar3 = uVar3 - 2;
          uVar19 = CONCAT44((int)((ulong)uVar19 >> 0x20) + 2,(int)uVar19 + 2);
          *(ulong *)pfVar6 =
               CONCAT44((float)local_5a0 * (float)((ulong)*(undefined8 *)pfVar6 >> 0x20),
                        fVar10 * (float)*(undefined8 *)pfVar6);
          pfVar6 = pfVar6 + 2;
        } while (uVar3 != 0);
        if (uVar7 == uVar8) goto LAB_0133c7e4;
      }
      do {
        fVar10 = powf(0.994,(float)(int)uVar7);
        uVar3 = uVar7 + 1;
        param_2[uVar7] = fVar10 * param_2[uVar7];
        uVar7 = uVar3;
      } while (uVar8 != uVar3);
    }
  }
LAB_0133c7e4:
  uVar1 = FUN_01337cf4(0x3c23d70a,param_2,param_5,param_1,5);
  if ((uVar1 != param_5) && (0 < (int)param_5)) {
    uVar8 = (ulong)param_5;
    fVar10 = 3.1415927 / (float)(int)param_5;
    if (param_5 < 8) {
      uVar3 = 0;
    }
    else {
      iVar13 = 2;
      iVar14 = 3;
      iVar11 = 0;
      iVar12 = 1;
      uVar3 = uVar8 & 0xfffffff8;
      puVar5 = (undefined8 *)(param_1 + 0x10);
      uVar7 = uVar3;
      do {
        auVar16._0_4_ = iVar11 + 4;
        auVar16._4_4_ = iVar12 + 4;
        auVar16._8_4_ = iVar13 + 4;
        auVar16._12_4_ = iVar14 + 4;
        auVar17._4_4_ = iVar12;
        auVar17._0_4_ = iVar11;
        auVar17._8_4_ = iVar13;
        auVar17._12_4_ = iVar14;
        auVar18 = NEON_scvtf(auVar17,4);
        auVar15 = NEON_scvtf(auVar16,4);
        iVar11 = iVar11 + 8;
        iVar12 = iVar12 + 8;
        iVar13 = iVar13 + 8;
        iVar14 = iVar14 + 8;
        uVar7 = uVar7 - 8;
        puVar5[-1] = CONCAT44(fVar10 * auVar18._12_4_,fVar10 * auVar18._8_4_);
        puVar5[-2] = CONCAT44(fVar10 * auVar18._4_4_,fVar10 * auVar18._0_4_);
        puVar5[1] = CONCAT44(fVar10 * auVar15._12_4_,fVar10 * auVar15._8_4_);
        *puVar5 = CONCAT44(fVar10 * auVar15._4_4_,fVar10 * auVar15._0_4_);
        puVar5 = puVar5 + 4;
      } while (uVar7 != 0);
      if (uVar3 == uVar8) {
        return fVar9;
      }
    }
    do {
      *(float *)(param_1 + uVar3 * 4) = fVar10 * (float)(int)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar8 != uVar3);
  }
  return fVar9;
}

