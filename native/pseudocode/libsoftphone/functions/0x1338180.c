// rea decompile_all
// name: FUN_01338180
// address: 0x1338180
// body: available
// range: 0x1338180-0x133837f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01338180(undefined8 *param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  ulong uVar6;
  void *__s;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  float fVar13;
  undefined4 extraout_var;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  uVar8 = (ulong)param_3;
  lVar2 = -(uVar8 * 4 + 0xf & 0x7fffffff0);
  puVar7 = (undefined8 *)((long)&local_80 + lVar2);
  __s = (void *)((long)puVar7 - ((ulong)(param_3 << 2 | 2) * 4 + 0xf & 0x7fffffff0));
  if (0 < (int)param_3) {
    if (param_3 == 1) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffffe;
      uVar6 = uVar10;
      puVar11 = puVar7;
      puVar12 = param_1;
      do {
        local_80 = *puVar12;
        uStack_78 = 0;
        fVar13 = cosf((float)((ulong)local_80 >> 0x20));
        local_70 = CONCAT44(extraout_var,fVar13);
        fVar13 = cosf((float)local_80);
        uVar6 = uVar6 - 2;
        *puVar11 = CONCAT44((int)local_70,fVar13);
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar6 != 0);
      if (uVar10 == uVar8) goto LAB_01338268;
    }
    lVar9 = uVar8 - uVar10;
    pfVar3 = (float *)((long)param_1 + uVar10 * 4);
    pfVar5 = (float *)((long)puVar7 + uVar10 * 4);
    do {
      fVar13 = cosf(*pfVar3);
      lVar9 = lVar9 + -1;
      *pfVar5 = fVar13;
      pfVar3 = pfVar3 + 1;
      pfVar5 = pfVar5 + 1;
    } while (lVar9 != 0);
  }
LAB_01338268:
  uVar1 = param_3;
  if ((int)param_3 < 0) {
    uVar1 = param_3 + 1;
  }
  if (-2 < (int)param_3) {
    memset(__s,0,(ulong)((int)uVar1 >> 1 & 0x3fffffff) << 4 | 8);
    if (-1 < (int)param_3) {
      uVar8 = 0;
      pfVar3 = (float *)0x0;
      fVar13 = 1.0;
      do {
        fVar15 = fVar13;
        if (1 < (int)param_3) {
          pfVar4 = (float *)((long)__s + -4);
          pfVar5 = (float *)((long)&local_80 + lVar2 + 4);
          uVar6 = (ulong)(uint)((int)uVar1 >> 1);
          do {
            fVar14 = pfVar5[-1];
            fVar16 = *pfVar5;
            pfVar3 = pfVar4 + 4;
            fVar17 = *pfVar3;
            uVar6 = uVar6 - 1;
            pfVar5 = pfVar5 + 2;
            fVar18 = pfVar4[1];
            fVar20 = pfVar4[2];
            pfVar4[1] = fVar13;
            pfVar4[2] = fVar18;
            fVar19 = pfVar4[3];
            pfVar4[3] = fVar15;
            pfVar4[4] = fVar19;
            fVar13 = fVar20 + fVar13 + fVar14 * -2.0 * fVar18;
            fVar15 = fVar17 + (fVar15 - (fVar16 + fVar16) * fVar19);
            pfVar4 = pfVar3;
          } while (uVar6 != 0);
        }
        *(float *)(param_2 + uVar8 * 4) = (fVar13 + pfVar3[1] + (fVar15 - pfVar3[2])) * 0.5;
        uVar8 = uVar8 + 1;
        pfVar3[1] = fVar13;
        pfVar3[2] = fVar15;
        fVar13 = 0.0;
      } while (uVar8 != param_3 + 1);
    }
  }
  return;
}

