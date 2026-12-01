// rea decompile_all
// name: FUN_012691c4
// address: 0x12691c4
// body: available
// range: 0x12691c4-0x12694a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012691c4(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
                 int *param_5,undefined8 param_6,ulong param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  float fVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  float local_478 [118];
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined1 auStack_248 [476];
  undefined1 auStack_6c [12];
  
  local_280 = NEON_rev64(*(undefined8 *)(param_3 + 1),4);
  auVar18 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 7),4);
  uVar15 = -((param_7 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 | (param_7 & 0xffffffff) << 2;
  auVar19 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 3),4);
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  uStack_260 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  uStack_488 = 0;
  uStack_490 = 0;
  auVar18 = NEON_ext(auVar18,auVar18,8,1);
  auVar19 = NEON_ext(auVar19,auVar19,8,1);
  local_250 = 0;
  local_480 = 0;
  uStack_298 = auVar18._8_8_;
  local_2a0 = auVar18._0_8_;
  uStack_288 = auVar19._8_8_;
  uStack_290 = auVar19._0_8_;
  local_278 = *param_3;
  __memcpy_chk(auStack_248,param_2,uVar15,0x1d0);
  memset(auStack_248 + uVar15,0,uVar15);
  uVar14 = (uint)param_7;
  FUN_0126a5bc(auStack_248,&local_2a0,param_3,uVar14 << 1,10,local_478);
  if (0 < (int)uVar14) {
    lVar7 = (long)(int)uVar14;
    uVar15 = param_7 & 0xffffffff;
    if ((uVar14 < 8) ||
       ((local_478 < local_478 + lVar7 + uVar15 && (local_478 + lVar7 < local_478 + uVar15)))) {
      uVar9 = 0;
LAB_012692e4:
      lVar10 = uVar15 - uVar9;
      pfVar8 = local_478 + uVar9 + lVar7;
      pfVar11 = local_478 + uVar9;
      do {
        lVar10 = lVar10 + -1;
        *pfVar11 = *pfVar8 + *pfVar11;
        pfVar8 = pfVar8 + 1;
        pfVar11 = pfVar11 + 1;
      } while (lVar10 != 0);
    }
    else {
      uVar9 = param_7 & 0xfffffff8;
      uVar12 = uVar9;
      puVar13 = &local_4a0;
      do {
        uVar12 = uVar12 - 8;
        fVar16 = *(float *)((long)puVar13 + lVar7 * 4 + 0x28);
        fVar1 = *(float *)((long)puVar13 + lVar7 * 4 + 0x2c);
        fVar2 = *(float *)((long)puVar13 + lVar7 * 4 + 0x34);
        fVar3 = *(float *)((long)puVar13 + lVar7 * 4 + 0x38);
        fVar4 = *(float *)((long)puVar13 + lVar7 * 4 + 0x3c);
        fVar5 = *(float *)((long)puVar13 + lVar7 * 4 + 0x40);
        fVar6 = *(float *)((long)puVar13 + lVar7 * 4 + 0x44);
        *(float *)((long)puVar13 + 0x30) =
             *(float *)((long)puVar13 + lVar7 * 4 + 0x30) + *(float *)((long)puVar13 + 0x30);
        *(float *)((long)puVar13 + 0x34) = fVar2 + *(float *)((long)puVar13 + 0x34);
        *(float *)((long)puVar13 + 0x28) = fVar16 + *(float *)((long)puVar13 + 0x28);
        *(float *)((long)puVar13 + 0x2c) = fVar1 + *(float *)((long)puVar13 + 0x2c);
        *(float *)((long)puVar13 + 0x40) = fVar5 + *(float *)((long)puVar13 + 0x40);
        *(float *)((long)puVar13 + 0x44) = fVar6 + *(float *)((long)puVar13 + 0x44);
        *(float *)((long)puVar13 + 0x38) = fVar3 + *(float *)((long)puVar13 + 0x38);
        *(float *)((long)puVar13 + 0x3c) = fVar4 + *(float *)((long)puVar13 + 0x3c);
        puVar13 = (undefined8 *)((long)puVar13 + 0x20);
      } while (uVar12 != 0);
      if (uVar9 != uVar15) goto LAB_012692e4;
    }
    if (1 < (int)uVar14) {
      lVar7 = uVar15 - 1;
      pfVar8 = local_478;
      fVar16 = local_478[0];
      do {
        pfVar8 = pfVar8 + 1;
        local_478[0] = *pfVar8;
        if (local_478[0] * local_478[0] <= fVar16 * fVar16) {
          local_478[0] = fVar16;
        }
        lVar7 = lVar7 + -1;
        fVar16 = local_478[0];
      } while (lVar7 != 0);
    }
  }
  fVar16 = ABS(local_478[0]);
  if (ABS(local_478[0]) <= 10.0) {
    fVar16 = 10.0;
  }
  log10f(fVar16);
  FUN_01264628(auStack_6c,param_5,&DAT_0141fad0,0x40);
  dVar17 = pow(10.0,(double)*(float *)(&DAT_0141fad0 + (long)*param_5 * 4));
  if (0 < (int)uVar14) {
    fVar16 = 4.5 / (float)dVar17;
    if (uVar14 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = param_7 & 0xfffffff8;
      pfVar8 = local_478 + 4;
      uVar15 = uVar9;
      do {
        uVar15 = uVar15 - 8;
        pfVar8[-2] = fVar16 * pfVar8[-2];
        pfVar8[-1] = fVar16 * pfVar8[-1];
        pfVar8[-4] = fVar16 * pfVar8[-4];
        pfVar8[-3] = fVar16 * pfVar8[-3];
        pfVar8[2] = pfVar8[2] * fVar16;
        pfVar8[3] = pfVar8[3] * fVar16;
        *pfVar8 = *pfVar8 * fVar16;
        pfVar8[1] = pfVar8[1] * fVar16;
        pfVar8 = pfVar8 + 8;
      } while (uVar15 != 0);
      if (uVar9 == (param_7 & 0xffffffff)) goto LAB_01269418;
    }
    lVar7 = (param_7 & 0xffffffff) - uVar9;
    pfVar8 = local_478 + uVar9;
    do {
      lVar7 = lVar7 + -1;
      *pfVar8 = fVar16 * *pfVar8;
      pfVar8 = pfVar8 + 1;
    } while (lVar7 != 0);
  }
LAB_01269418:
  FUN_01269034(param_1,local_478,param_3,param_4,param_6,param_7 & 0xffffffff,param_8);
  return;
}

