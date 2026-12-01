// rea decompile_all
// name: FUN_00f0d004
// address: 0xf0d004
// body: available
// range: 0xf0d004-0xf0d037 inclusive
// range: 0xf0d070-0xf0d27b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f0d004(float param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  long unaff_x19;
  int unaff_w23;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_w25;
  long lVar16;
  undefined *puVar17;
  long lVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  undefined8 in_stack_00000010;
  long in_stack_00000020;
  int iStack0000000000000028;
  int iStack000000000000002c;
  undefined1 *in_stack_00000038;
  long in_stack_00000040;
  short *in_stack_00000050;
  int *in_stack_00000070;
  int in_stack_00000078;
  int in_stack_00000090;
  int in_stack_000000a8;
  float fStack00000000000000b4;
  float afStack_7ffffffc [536870911];
  
  fVar20 = (float)unaff_w23;
  if (in_stack_000000a8 == 4) {
    lVar16 = 0x22;
    lVar18 = (long)(char)(&DAT_002dfe5a)[in_stack_00000078];
    puVar17 = &DAT_002dfdba;
  }
  else {
    puVar17 = &DAT_002dfd72;
    lVar16 = 0xc;
    lVar18 = 0xc;
  }
  dVar19 = (double)FUN_00f0d8fc(in_stack_00000040 + in_stack_00000020 * 0x50,
                                in_stack_00000090 * in_stack_000000a8);
  if (in_stack_00000010._4_4_ < unaff_w25) {
    iVar14 = 0;
  }
  else {
    fVar21 = -1000.0;
    iVar14 = 0;
    pfVar5 = &fStack00000000000000b4;
    pfVar6 = afStack_7ffffffc + 0x200002d4;
    do {
      if (0 < (int)lVar18) {
        if (in_stack_000000a8 < 1) {
          lVar7 = 0;
          iVar13 = unaff_w23;
          iVar15 = iVar14;
          do {
            unaff_w23 = iVar13;
            iVar14 = iVar15;
            if (fVar21 < 0.0) {
              iVar14 = (int)lVar7;
              if (iStack0000000000000028 <= unaff_w25 + (char)(&DAT_002dfdba)[lVar7]) {
                iVar14 = iVar15;
              }
              unaff_w23 = unaff_w25;
              fVar24 = 0.0;
              if (iStack0000000000000028 <= unaff_w25 + (char)(&DAT_002dfdba)[lVar7]) {
                unaff_w23 = iVar13;
                fVar24 = fVar21;
              }
              fVar21 = fVar24;
            }
            lVar7 = lVar7 + 1;
            iVar13 = unaff_w23;
            iVar15 = iVar14;
          } while (lVar18 != lVar7);
        }
        else {
          lVar7 = 0;
          pfVar8 = pfVar6;
          pfVar9 = pfVar5;
          iVar13 = unaff_w23;
          do {
            dVar22 = 0.0;
            lVar10 = unaff_x19;
            pfVar11 = pfVar8;
            pfVar12 = pfVar9;
            dVar23 = dVar19 + 1.0;
            do {
              fVar24 = *pfVar12;
              pfVar12 = pfVar12 + 0xaa;
              lVar10 = lVar10 + -1;
              dVar22 = dVar22 + (double)fVar24;
              dVar23 = dVar23 + (double)*pfVar11;
              pfVar11 = pfVar11 + 0xaa;
            } while (lVar10 != 0);
            fVar24 = 0.0;
            if (0.0 < dVar22) {
              fVar24 = (1.0 - (param_1 / fVar20) * (float)(int)lVar7) *
                       (float)((dVar22 + dVar22) / dVar23);
            }
            unaff_w23 = iVar13;
            if (fVar21 < fVar24) {
              unaff_w23 = unaff_w25;
              iVar15 = (int)lVar7;
              if (iStack0000000000000028 <= unaff_w25 + (char)(&DAT_002dfdba)[lVar7]) {
                unaff_w23 = iVar13;
                fVar24 = fVar21;
                iVar15 = iVar14;
              }
              iVar14 = iVar15;
              fVar21 = fVar24;
            }
            lVar7 = lVar7 + 1;
            pfVar9 = pfVar9 + 5;
            pfVar8 = pfVar8 + 5;
            iVar13 = unaff_w23;
          } while (lVar7 != lVar18);
        }
      }
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
      bVar1 = unaff_w25 < in_stack_00000010._4_4_;
      unaff_w25 = unaff_w25 + 1;
    } while (bVar1);
  }
  if (0 < in_stack_000000a8) {
    pcVar4 = puVar17 + iVar14;
    if (iStack0000000000000028 < iStack000000000000002c) {
      do {
        cVar3 = *pcVar4;
        pcVar4 = pcVar4 + lVar16;
        iVar13 = unaff_w23 + cVar3;
        iVar15 = iStack0000000000000028;
        if (iStack0000000000000028 <= iVar13) {
          iVar15 = iVar13;
        }
        iVar2 = iStack000000000000002c;
        if (iVar13 <= iStack000000000000002c) {
          iVar2 = iVar15;
        }
        unaff_x19 = unaff_x19 + -1;
        *in_stack_00000070 = iVar2;
        in_stack_00000070 = in_stack_00000070 + 1;
      } while (unaff_x19 != 0);
    }
    else {
      do {
        cVar3 = *pcVar4;
        pcVar4 = pcVar4 + lVar16;
        iVar13 = unaff_w23 + cVar3;
        iVar15 = iStack000000000000002c;
        if (iStack000000000000002c <= iVar13) {
          iVar15 = iVar13;
        }
        iVar2 = iStack0000000000000028;
        if (iVar13 <= iStack0000000000000028) {
          iVar2 = iVar15;
        }
        unaff_x19 = unaff_x19 + -1;
        *in_stack_00000070 = iVar2;
        in_stack_00000070 = in_stack_00000070 + 1;
      } while (unaff_x19 != 0);
    }
  }
  *in_stack_00000050 = (short)unaff_w23 - (short)((ulong)_iStack0000000000000028 >> 0x20);
  *in_stack_00000038 = (char)iVar14;
  return 0;
}

