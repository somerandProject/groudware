// rea decompile_all
// name: FUN_0133e738
// address: 0x133e738
// body: available
// range: 0x133e738-0x133eb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133e738(undefined8 param_1,void *param_2,float *param_3,ulong param_4,int param_5)

{
  float fVar1;
  float *pfVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float local_10a8;
  float fStack_10a4;
  float local_10a0 [2];
  undefined8 auStack_1098 [215];
  float local_9dc [2];
  undefined8 auStack_9d4 [39];
  float afStack_898 [518];
  
  if (param_5 != 0) {
    memcpy(param_2,(void *)((long)param_2 + 0x140),0x13c);
    *(undefined4 *)((long)param_2 + 0x13c) = 0;
  }
  memset(afStack_898,0,0x808);
  fVar1 = param_3[1];
  if (0 < (int)fVar1) {
    fVar17 = *param_3;
    lVar7 = 0;
    do {
      lVar11 = lVar7 + 1;
      fVar18 = param_3[lVar7 + 3];
      iVar6 = (int)((fVar17 * (float)(int)lVar11 * 512.0) / 6.2831855 + 0.5);
      if (0xfe < iVar6) {
        iVar6 = 0xff;
      }
      sincosf(param_3[lVar7 + 0x54],&fStack_10a4,&local_10a8);
      afStack_898[(long)iVar6 * 2] = fVar18 * local_10a8;
      afStack_898[(long)iVar6 * 2 + 1] = fVar18 * fStack_10a4;
      lVar7 = lVar11;
    } while (lVar11 < (int)fVar1);
  }
  FUN_013378e8(param_1,afStack_898,local_10a0);
  if ((param_2 < (void *)(param_4 + 0x13c)) && (param_4 < (long)param_2 + 0x13cU)) {
    lVar11 = 0;
  }
  else {
    lVar7 = 0;
    lVar11 = 0x4c;
    do {
      uVar12 = *(undefined8 *)((long)local_9dc + lVar7);
      uVar14 = ((undefined8 *)(param_4 + lVar7))[1];
      uVar13 = *(undefined8 *)(param_4 + lVar7);
      uVar16 = ((undefined8 *)((long)param_2 + lVar7))[1];
      uVar15 = *(undefined8 *)((long)param_2 + lVar7);
      ((undefined8 *)((long)param_2 + lVar7))[1] =
           CONCAT44((float)((ulong)uVar16 >> 0x20) +
                    (float)((ulong)*(undefined8 *)((long)auStack_9d4 + lVar7) >> 0x20) *
                    (float)((ulong)uVar14 >> 0x20),
                    (float)uVar16 +
                    (float)*(undefined8 *)((long)auStack_9d4 + lVar7) * (float)uVar14);
      *(undefined8 *)((long)param_2 + lVar7) =
           CONCAT44((float)((ulong)uVar15 >> 0x20) +
                    (float)((ulong)uVar12 >> 0x20) * (float)((ulong)uVar13 >> 0x20),
                    (float)uVar15 + (float)uVar12 * (float)uVar13);
      lVar7 = lVar7 + 0x10;
    } while (lVar7 != 0x130);
  }
  lVar11 = lVar11 << 2;
  do {
    *(float *)((long)param_2 + lVar11) =
         *(float *)((long)param_2 + lVar11) +
         *(float *)((long)local_9dc + lVar11) * *(float *)(param_4 + lVar11);
    lVar11 = lVar11 + 4;
  } while (lVar11 != 0x13c);
  bVar4 = param_4 + 0x280 <= (long)param_2 + 0x13cU;
  bVar5 = (long)param_2 + 0x280U <= param_4 + 0x13c;
  if (param_5 == 0) {
    if (bVar4 || bVar5) {
      lVar7 = 0;
      lVar8 = 0x9f;
      lVar11 = 0x50;
      do {
        uVar12 = *(undefined8 *)((long)local_10a0 + lVar7);
        puVar3 = (undefined8 *)(param_4 + 0x13c + lVar7);
        uVar14 = puVar3[1];
        uVar13 = *puVar3;
        puVar3 = (undefined8 *)((long)param_2 + lVar7 + 0x13c);
        uVar16 = puVar3[1];
        uVar15 = *puVar3;
        puVar3 = (undefined8 *)((long)param_2 + lVar7 + 0x13c);
        puVar3[1] = CONCAT44((float)((ulong)uVar16 >> 0x20) +
                             (float)((ulong)*(undefined8 *)((long)auStack_1098 + lVar7) >> 0x20) *
                             (float)((ulong)uVar14 >> 0x20),
                             (float)uVar16 +
                             (float)*(undefined8 *)((long)auStack_1098 + lVar7) * (float)uVar14);
        *puVar3 = CONCAT44((float)((ulong)uVar15 >> 0x20) +
                           (float)((ulong)uVar12 >> 0x20) * (float)((ulong)uVar13 >> 0x20),
                           (float)uVar15 + (float)uVar12 * (float)uVar13);
        lVar7 = lVar7 + 0x10;
      } while (lVar7 != 0x140);
    }
    else {
      lVar11 = 0;
      lVar8 = 0x4f;
    }
    lVar11 = lVar11 << 2;
    pfVar9 = (float *)((long)param_2 + lVar8 * 4);
    pfVar10 = (float *)(param_4 + lVar8 * 4);
    do {
      pfVar2 = (float *)((long)local_10a0 + lVar11);
      lVar11 = lVar11 + 4;
      *pfVar9 = *pfVar9 + *pfVar2 * *pfVar10;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar11 != 0x144);
  }
  else {
    if (bVar4 || bVar5) {
      uVar12 = *(undefined8 *)(param_4 + 0x13c);
      *(ulong *)((long)param_2 + 0x144) =
           CONCAT44((float)((ulong)auStack_1098[0] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x144) >> 0x20),
                    (float)auStack_1098[0] * (float)*(undefined8 *)(param_4 + 0x144));
      *(ulong *)((long)param_2 + 0x13c) =
           CONCAT44(local_10a0[1] * (float)((ulong)uVar12 >> 0x20),local_10a0[0] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x14c);
      *(ulong *)((long)param_2 + 0x154) =
           CONCAT44((float)((ulong)auStack_1098[2] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x154) >> 0x20),
                    (float)auStack_1098[2] * (float)*(undefined8 *)(param_4 + 0x154));
      *(ulong *)((long)param_2 + 0x14c) =
           CONCAT44((float)((ulong)auStack_1098[1] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[1] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x15c);
      *(ulong *)((long)param_2 + 0x164) =
           CONCAT44((float)((ulong)auStack_1098[4] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x164) >> 0x20),
                    (float)auStack_1098[4] * (float)*(undefined8 *)(param_4 + 0x164));
      *(ulong *)((long)param_2 + 0x15c) =
           CONCAT44((float)((ulong)auStack_1098[3] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[3] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x16c);
      *(ulong *)((long)param_2 + 0x174) =
           CONCAT44((float)((ulong)auStack_1098[6] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x174) >> 0x20),
                    (float)auStack_1098[6] * (float)*(undefined8 *)(param_4 + 0x174));
      *(ulong *)((long)param_2 + 0x16c) =
           CONCAT44((float)((ulong)auStack_1098[5] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[5] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x17c);
      *(ulong *)((long)param_2 + 0x184) =
           CONCAT44((float)((ulong)auStack_1098[8] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x184) >> 0x20),
                    (float)auStack_1098[8] * (float)*(undefined8 *)(param_4 + 0x184));
      *(ulong *)((long)param_2 + 0x17c) =
           CONCAT44((float)((ulong)auStack_1098[7] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[7] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x18c);
      *(ulong *)((long)param_2 + 0x194) =
           CONCAT44((float)((ulong)auStack_1098[10] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x194) >> 0x20),
                    (float)auStack_1098[10] * (float)*(undefined8 *)(param_4 + 0x194));
      *(ulong *)((long)param_2 + 0x18c) =
           CONCAT44((float)((ulong)auStack_1098[9] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[9] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x19c);
      *(ulong *)((long)param_2 + 0x1a4) =
           CONCAT44((float)((ulong)auStack_1098[0xc] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x1a4) >> 0x20),
                    (float)auStack_1098[0xc] * (float)*(undefined8 *)(param_4 + 0x1a4));
      *(ulong *)((long)param_2 + 0x19c) =
           CONCAT44((float)((ulong)auStack_1098[0xb] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0xb] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x1ac);
      *(ulong *)((long)param_2 + 0x1b4) =
           CONCAT44((float)((ulong)auStack_1098[0xe] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x1b4) >> 0x20),
                    (float)auStack_1098[0xe] * (float)*(undefined8 *)(param_4 + 0x1b4));
      *(ulong *)((long)param_2 + 0x1ac) =
           CONCAT44((float)((ulong)auStack_1098[0xd] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0xd] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x1bc);
      *(ulong *)((long)param_2 + 0x1c4) =
           CONCAT44((float)((ulong)auStack_1098[0x10] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x1c4) >> 0x20),
                    (float)auStack_1098[0x10] * (float)*(undefined8 *)(param_4 + 0x1c4));
      *(ulong *)((long)param_2 + 0x1bc) =
           CONCAT44((float)((ulong)auStack_1098[0xf] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0xf] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x1cc);
      *(ulong *)((long)param_2 + 0x1d4) =
           CONCAT44((float)((ulong)auStack_1098[0x12] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x1d4) >> 0x20),
                    (float)auStack_1098[0x12] * (float)*(undefined8 *)(param_4 + 0x1d4));
      *(ulong *)((long)param_2 + 0x1cc) =
           CONCAT44((float)((ulong)auStack_1098[0x11] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x11] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x1dc);
      *(ulong *)((long)param_2 + 0x1e4) =
           CONCAT44((float)((ulong)auStack_1098[0x14] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x1e4) >> 0x20),
                    (float)auStack_1098[0x14] * (float)*(undefined8 *)(param_4 + 0x1e4));
      *(ulong *)((long)param_2 + 0x1dc) =
           CONCAT44((float)((ulong)auStack_1098[0x13] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x13] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x1ec);
      *(ulong *)((long)param_2 + 500) =
           CONCAT44((float)((ulong)auStack_1098[0x16] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 500) >> 0x20),
                    (float)auStack_1098[0x16] * (float)*(undefined8 *)(param_4 + 500));
      *(ulong *)((long)param_2 + 0x1ec) =
           CONCAT44((float)((ulong)auStack_1098[0x15] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x15] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x1fc);
      *(ulong *)((long)param_2 + 0x204) =
           CONCAT44((float)((ulong)auStack_1098[0x18] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x204) >> 0x20),
                    (float)auStack_1098[0x18] * (float)*(undefined8 *)(param_4 + 0x204));
      *(ulong *)((long)param_2 + 0x1fc) =
           CONCAT44((float)((ulong)auStack_1098[0x17] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x17] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x20c);
      *(ulong *)((long)param_2 + 0x214) =
           CONCAT44((float)((ulong)auStack_1098[0x1a] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x214) >> 0x20),
                    (float)auStack_1098[0x1a] * (float)*(undefined8 *)(param_4 + 0x214));
      *(ulong *)((long)param_2 + 0x20c) =
           CONCAT44((float)((ulong)auStack_1098[0x19] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x19] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x21c);
      *(ulong *)((long)param_2 + 0x224) =
           CONCAT44((float)((ulong)auStack_1098[0x1c] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x224) >> 0x20),
                    (float)auStack_1098[0x1c] * (float)*(undefined8 *)(param_4 + 0x224));
      *(ulong *)((long)param_2 + 0x21c) =
           CONCAT44((float)((ulong)auStack_1098[0x1b] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x1b] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x22c);
      *(ulong *)((long)param_2 + 0x234) =
           CONCAT44((float)((ulong)auStack_1098[0x1e] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x234) >> 0x20),
                    (float)auStack_1098[0x1e] * (float)*(undefined8 *)(param_4 + 0x234));
      *(ulong *)((long)param_2 + 0x22c) =
           CONCAT44((float)((ulong)auStack_1098[0x1d] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x1d] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x23c);
      *(ulong *)((long)param_2 + 0x244) =
           CONCAT44((float)((ulong)auStack_1098[0x20] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x244) >> 0x20),
                    (float)auStack_1098[0x20] * (float)*(undefined8 *)(param_4 + 0x244));
      *(ulong *)((long)param_2 + 0x23c) =
           CONCAT44((float)((ulong)auStack_1098[0x1f] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x1f] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x24c);
      *(ulong *)((long)param_2 + 0x254) =
           CONCAT44((float)((ulong)auStack_1098[0x22] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x254) >> 0x20),
                    (float)auStack_1098[0x22] * (float)*(undefined8 *)(param_4 + 0x254));
      *(ulong *)((long)param_2 + 0x24c) =
           CONCAT44((float)((ulong)auStack_1098[0x21] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x21] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x25c);
      *(ulong *)((long)param_2 + 0x264) =
           CONCAT44((float)((ulong)auStack_1098[0x24] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x264) >> 0x20),
                    (float)auStack_1098[0x24] * (float)*(undefined8 *)(param_4 + 0x264));
      *(ulong *)((long)param_2 + 0x25c) =
           CONCAT44((float)((ulong)auStack_1098[0x23] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x23] * (float)uVar12);
      uVar12 = *(undefined8 *)(param_4 + 0x26c);
      lVar11 = 0x9f;
      *(ulong *)((long)param_2 + 0x274) =
           CONCAT44((float)((ulong)auStack_1098[0x26] >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_4 + 0x274) >> 0x20),
                    (float)auStack_1098[0x26] * (float)*(undefined8 *)(param_4 + 0x274));
      *(ulong *)((long)param_2 + 0x26c) =
           CONCAT44((float)((ulong)auStack_1098[0x25] >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                    (float)auStack_1098[0x25] * (float)uVar12);
      lVar7 = 0x50;
    }
    else {
      lVar7 = 0;
      lVar11 = 0x4f;
    }
    lVar7 = lVar7 << 2;
    pfVar9 = (float *)((long)param_2 + lVar11 * 4);
    pfVar10 = (float *)(param_4 + lVar11 * 4);
    do {
      pfVar2 = (float *)((long)local_10a0 + lVar7);
      lVar7 = lVar7 + 4;
      *pfVar9 = *pfVar2 * *pfVar10;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar7 != 0x144);
  }
  return;
}

