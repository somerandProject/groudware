// rea decompile_all
// name: FUN_00f01d70
// address: 0xf01d70
// body: available
// range: 0xf01d70-0xf01f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f01d70(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 float *param_5,float *param_6,long param_7,undefined4 param_8,int param_9,
                 undefined4 param_10)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  float *pfVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined4 local_278 [20];
  undefined4 auStack_228 [100];
  short local_98 [4];
  undefined8 auStack_90 [4];
  int local_64;
  
  if (0 < param_9 * 0x19) {
    uVar9 = (ulong)(uint)(param_9 * 0x19);
    puVar10 = auStack_228;
    do {
      lVar2 = lrintf(*param_6 * 131072.0);
      uVar9 = uVar9 - 1;
      *puVar10 = (int)lVar2;
      param_6 = param_6 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar9 != 0);
  }
  if (param_9 < 1) {
    FUN_00f07f2c(local_98,param_2,param_3,param_4,&local_64,auStack_228,local_278,param_8,param_9,
                 param_10);
  }
  else {
    lVar2 = 0;
    do {
      lVar3 = lrintf(*(float *)(param_7 + lVar2 * 4) * 131072.0);
      lVar1 = lVar2 + 1;
      local_278[lVar2] = (int)lVar3;
      lVar2 = lVar1;
    } while (lVar1 < param_9 * 5);
    FUN_00f07f2c(local_98,param_2,param_3,param_4,&local_64,auStack_228,local_278,param_8,param_9,
                 param_10);
    if (0 < param_9) {
      uVar4 = (ulong)(param_9 * 5);
      uVar9 = uVar4;
      if ((long)uVar4 < 2) {
        uVar9 = 1;
      }
      if (uVar9 < 8) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar9 & 0x7ffffffffffffff8;
        pfVar6 = (float *)(param_1 + 0x10);
        puVar7 = auStack_90;
        uVar8 = uVar5;
        do {
          uVar11 = puVar7[-1];
          uVar13 = *puVar7;
          puVar7 = puVar7 + 2;
          uVar8 = uVar8 - 8;
          auVar12._0_4_ = (int)(short)uVar11;
          auVar12._4_4_ = (int)(short)((ulong)uVar11 >> 0x10);
          auVar12._8_4_ = (int)(short)((ulong)uVar11 >> 0x20);
          auVar12._12_4_ = (int)(short)((ulong)uVar11 >> 0x30);
          auVar14._0_4_ = (int)(short)uVar13;
          auVar14._4_4_ = (int)(short)((ulong)uVar13 >> 0x10);
          auVar14._8_4_ = (int)(short)((ulong)uVar13 >> 0x20);
          auVar14._12_4_ = (int)(short)((ulong)uVar13 >> 0x30);
          auVar12 = NEON_scvtf(auVar12,4);
          auVar14 = NEON_scvtf(auVar14,4);
          pfVar6[-2] = auVar12._8_4_ * 6.1035156e-05;
          pfVar6[-1] = auVar12._12_4_ * 6.1035156e-05;
          pfVar6[-4] = auVar12._0_4_ * 6.1035156e-05;
          pfVar6[-3] = auVar12._4_4_ * 6.1035156e-05;
          pfVar6[2] = auVar14._8_4_ * 6.1035156e-05;
          pfVar6[3] = auVar14._12_4_ * 6.1035156e-05;
          *pfVar6 = auVar14._0_4_ * 6.1035156e-05;
          pfVar6[1] = auVar14._4_4_ * 6.1035156e-05;
          pfVar6 = pfVar6 + 8;
        } while (uVar8 != 0);
        if (uVar9 == uVar5) goto LAB_00f01f3c;
      }
      do {
        *(float *)(param_1 + uVar5 * 4) = (float)(int)local_98[uVar5] * 6.1035156e-05;
        uVar5 = uVar5 + 1;
      } while ((long)uVar5 < (long)uVar4);
    }
  }
LAB_00f01f3c:
  *param_5 = (float)local_64 * 0.0078125;
  return;
}

