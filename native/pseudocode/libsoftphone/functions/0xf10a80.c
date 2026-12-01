// rea decompile_all
// name: FUN_00f10a80
// address: 0xf10a80
// body: available
// range: 0xf10a80-0xf10e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f10a80(long param_1,long param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 (*pauVar9) [16];
  int *piVar10;
  float *pfVar11;
  ulong uVar12;
  float fVar13;
  undefined4 uVar14;
  double dVar15;
  int iVar16;
  float __x;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int local_60 [2];
  undefined8 uStack_58;
  
  if (*(char *)(param_1 + 0x12ad) == '\x02') {
    dVar15 = exp((double)((*(float *)(param_2 + 0x2c4) + -12.0) * -0.25));
    uVar2 = *(uint *)(param_1 + 0x11e4);
    uVar12 = (ulong)uVar2;
    if (0 < (int)uVar2) {
      fVar13 = (float)(1.0 / (dVar15 + 1.0)) * -0.5 + 1.0;
      uVar4 = (ulong)(int)uVar2;
      if (uVar2 < 8) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar4 & 0xfffffffffffffff8;
        puVar7 = (undefined8 *)(param_2 + 0x10);
        uVar6 = uVar5;
        do {
          uVar6 = uVar6 - 8;
          *(float *)(puVar7 + -1) = fVar13 * *(float *)(puVar7 + -1);
          *(float *)((long)puVar7 + -4) = fVar13 * *(float *)((long)puVar7 + -4);
          *(float *)(puVar7 + -2) = fVar13 * *(float *)(puVar7 + -2);
          *(float *)((long)puVar7 + -0xc) = fVar13 * *(float *)((long)puVar7 + -0xc);
          puVar7[1] = CONCAT44(fVar13 * (float)((ulong)puVar7[1] >> 0x20),fVar13 * (float)puVar7[1])
          ;
          *puVar7 = CONCAT44(fVar13 * (float)((ulong)*puVar7 >> 0x20),fVar13 * (float)*puVar7);
          puVar7 = puVar7 + 4;
        } while (uVar6 != 0);
        if (uVar5 == uVar4) goto LAB_00f10b7c;
      }
      do {
        lVar8 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(float *)(param_2 + lVar8) = fVar13 * *(float *)(param_2 + lVar8);
      } while ((long)uVar5 < (long)uVar4);
    }
  }
  else {
    uVar12 = (ulong)*(uint *)(param_1 + 0x11e4);
  }
LAB_00f10b7c:
  dVar15 = exp2((double)(((float)*(int *)(param_1 + 0x127c) * -0.0078125 + 21.0) * 0.33));
  if (0 < (int)uVar12) {
    iVar16 = *(int *)(param_1 + 0x11ec);
    lVar8 = 0;
    do {
      pfVar11 = (float *)(param_2 + lVar8 * 4);
      fVar13 = *pfVar11;
      __x = fVar13 * fVar13 + pfVar11[0xb2] * (float)(dVar15 / (double)(long)iVar16);
      fVar13 = SQRT(__x);
      if (NAN(fVar13)) {
        fVar13 = sqrtf(__x);
      }
      uVar14 = NEON_fminnm(fVar13,0x46fffe00);
      *(undefined4 *)(param_2 + lVar8 * 4) = uVar14;
      uVar2 = *(uint *)(param_1 + 0x11e4);
      uVar12 = (ulong)(int)uVar2;
      lVar8 = lVar8 + 1;
    } while (lVar8 < (long)uVar12);
    if (0 < (int)uVar2) {
      uVar4 = (ulong)uVar2;
      if (uVar2 < 8) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar4 & 0xfffffff8;
        pauVar9 = (undefined1 (*) [16])(param_2 + 0x10);
        piVar10 = local_60 + 4;
        uVar5 = uVar6;
        do {
          pauVar1 = pauVar9 + -1;
          auVar18 = *pauVar9;
          pauVar9 = pauVar9 + 2;
          uVar5 = uVar5 - 8;
          auVar17 = NEON_fcvtzs(*pauVar1,0x10,4);
          auVar18 = NEON_fcvtzs(auVar18,0x10,4);
          *(long *)(piVar10 + -2) = auVar17._8_8_;
          *(long *)(piVar10 + -4) = auVar17._0_8_;
          *(long *)(piVar10 + 2) = auVar18._8_8_;
          *(long *)piVar10 = auVar18._0_8_;
          piVar10 = piVar10 + 8;
        } while (uVar5 != 0);
        if (uVar6 == uVar4) goto LAB_00f10c98;
      }
      lVar8 = uVar4 - uVar6;
      piVar10 = local_60 + uVar6;
      pfVar11 = (float *)(param_2 + uVar6 * 4);
      do {
        lVar8 = lVar8 + -1;
        *piVar10 = (int)(*pfVar11 * 65536.0);
        piVar10 = piVar10 + 1;
        pfVar11 = pfVar11 + 1;
      } while (lVar8 != 0);
    }
  }
LAB_00f10c98:
  memcpy((void *)(param_2 + 0x2d8),local_60,
         -(uVar12 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar12 & 0xffffffff) << 2);
  *(undefined1 *)(param_2 + 0x2e8) = *(undefined1 *)(param_1 + 0x1c18);
  FUN_00eed918(param_1 + 0x1290,local_60,(undefined1 *)(param_1 + 0x1c18),param_3 == 2,
               *(undefined4 *)(param_1 + 0x11e4));
  uVar2 = *(uint *)(param_1 + 0x11e4);
  uVar12 = (ulong)(int)uVar2;
  if (0 < (int)uVar2) {
    if (uVar2 < 8) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar12 & 0xfffffffffffffff8;
      pfVar11 = (float *)(param_2 + 0x10);
      pauVar9 = (undefined1 (*) [16])(local_60 + 4);
      uVar5 = uVar4;
      do {
        pauVar1 = pauVar9 + -1;
        auVar18 = *pauVar9;
        pauVar9 = pauVar9 + 2;
        uVar5 = uVar5 - 8;
        auVar17 = NEON_scvtf(*pauVar1,4);
        auVar18 = NEON_scvtf(auVar18,4);
        pfVar11[-2] = auVar17._8_4_ * 1.5258789e-05;
        pfVar11[-1] = auVar17._12_4_ * 1.5258789e-05;
        pfVar11[-4] = auVar17._0_4_ * 1.5258789e-05;
        pfVar11[-3] = auVar17._4_4_ * 1.5258789e-05;
        pfVar11[2] = auVar18._8_4_ * 1.5258789e-05;
        pfVar11[3] = auVar18._12_4_ * 1.5258789e-05;
        *pfVar11 = auVar18._0_4_ * 1.5258789e-05;
        pfVar11[1] = auVar18._4_4_ * 1.5258789e-05;
        pfVar11 = pfVar11 + 8;
      } while (uVar5 != 0);
      if (uVar4 == uVar12) goto LAB_00f10d68;
    }
    do {
      lVar8 = uVar4 * 4;
      piVar10 = local_60 + uVar4;
      uVar4 = uVar4 + 1;
      *(float *)(param_2 + lVar8) = (float)*piVar10 * 1.5258789e-05;
    } while ((long)uVar4 < (long)uVar12);
  }
LAB_00f10d68:
  cVar3 = *(char *)(param_1 + 0x12ad);
  if (cVar3 == '\x02') {
    if (*(float *)(param_2 + 0x2c4) + (float)*(int *)(param_1 + 0x1278) * 3.0517578e-05 <= 1.0) {
      lVar8 = 1;
      *(undefined1 *)(param_1 + 0x12ae) = 1;
    }
    else {
      lVar8 = 0;
      *(undefined1 *)(param_1 + 0x12ae) = 0;
    }
  }
  else {
    lVar8 = (long)*(char *)(param_1 + 0x12ae);
  }
  *(float *)(param_2 + 0x2b4) =
       (float)(int)*(short *)(&DAT_002df952 + lVar8 * 2 + (long)(char)((uint)(int)cVar3 >> 1) * 4) *
       0.0009765625 * 0.8 +
       (float)*(int *)(param_1 + 0x1214) * -0.05 + 1.2 +
       (float)*(int *)(param_1 + 0x11b4) * -0.2 * 0.00390625 + *(float *)(param_2 + 0x2b8) * -0.1 +
       *(float *)(param_2 + 700) * -0.2;
  return;
}

