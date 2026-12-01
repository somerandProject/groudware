// rea decompile_all
// name: FUN_010191a8
// address: 0x10191a8
// body: available
// range: 0x10191a8-0x10193b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010191a8(long param_1,int *param_2,byte *param_3)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  byte bVar15;
  ulong uVar16;
  
  bVar15 = *param_3;
  uVar14 = (ulong)bVar15;
  iVar11 = *param_2;
  if (bVar15 != 0) {
    uVar16 = (ulong)(uint)bVar15;
    uVar10 = 0;
    do {
      bVar2 = ((&DAT_002feeb6)[uVar16] & 6) == 0;
      bVar3 = (int)uVar16 != 0x5f;
      if (bVar2 && bVar3) goto LAB_01019204;
      uVar1 = uVar10 + 1;
      lVar13 = uVar10 + 1;
      uVar16 = (ulong)param_3[lVar13];
      uVar10 = uVar1;
    } while (param_3[lVar13] != 0);
    uVar10 = uVar1 & 0xffffffff;
LAB_01019204:
    if (uVar14 - 0x3a < 0xfffffffffffffff5 || uVar14 == 0x2f) {
      uVar9 = (uint)uVar10;
      if ((1 < uVar9) &&
         (bVar15 = "REINDEXEDESCAPEACHECKEYBEFOREIGNOREGEXPLAINSTEADDATABASELECTABLEFTHENDEFERRABLELSEXCEPTRANSACTIONATURALTERAISEXCLUSIVEXISTSAVEPOINTERSECTRIGGEREFERENCESCONSTRAINTOFFSETEMPORARYUNIQUERYWITHOUTERELEASEATTACHAVINGROUPDATEBEGINNERECURSIVEBETWEENOTNULLIKECASCADELETECASECOLLATECREATECURRENT_DATEDETACHIMMEDIATEJOINSERTMATCHPLANALYZEPRAGMABORTVALUESVIRTUALIMITWHENWHERENAMEAFTEREPLACEANDEFAULTAUTOINCREMENTCASTCOLUMNCOMMITCONFLICTCROSSCURRENT_TIMESTAMPRIMARYDEFERREDISTINCTDROPFAILFROMFULLGLOBYIFISNULLORDERESTRICTRIGHTROLLBACKROWUNIONUSINGVACUUMVIEWINITIALLYLiuJ"
                   [(ulong)((uVar9 ^ (uint)(byte)(&DAT_002fed8a)[uVar14] << 2 ^
                            (uint)(byte)(&DAT_002fed8a)[param_3[uVar9 - 1]] * 3) % 0x7f) + 0x229],
         bVar15 != 0)) {
        do {
          uVar14 = (ulong)bVar15;
          if (uVar9 == (byte)(&UNK_002ff4fd)[uVar14]) {
            pbVar4 = (byte *)(
                             "REINDEXEDESCAPEACHECKEYBEFOREIGNOREGEXPLAINSTEADDATABASELECTABLEFTHENDEFERRABLELSEXCEPTRANSACTIONATURALTERAISEXCLUSIVEXISTSAVEPOINTERSECTRIGGEREFERENCESCONSTRAINTOFFSETEMPORARYUNIQUERYWITHOUTERELEASEATTACHAVINGROUPDATEBEGINNERECURSIVEBETWEENOTNULLIKECASCADELETECASECOLLATECREATECURRENT_DATEDETACHIMMEDIATEJOINSERTMATCHPLANALYZEPRAGMABORTVALUESVIRTUALIMITWHENWHERENAMEAFTEREPLACEANDEFAULTAUTOINCREMENTCASTCOLUMNCOMMITCONFLICTCROSSCURRENT_TIMESTAMPRIMARYDEFERREDISTINCTDROPFAILFROMFULLGLOBYIFISNULLORDERESTRICTRIGHTROLLBACKROWUNIONUSINGVACUUMVIEWINITIALLYLiuJ"
                             + *(ushort *)(&DAT_002ff57a + (uVar14 - 1) * 2));
            pbVar5 = param_3;
            uVar6 = uVar9 + 1;
            while ((ulong)*pbVar4 != 0) {
              cVar8 = (&DAT_002fed8a)[*pbVar4];
              cVar7 = (&DAT_002fed8a)[*pbVar5];
              if (cVar8 != cVar7) goto LAB_010192a4;
              pbVar4 = pbVar4 + 1;
              pbVar5 = pbVar5 + 1;
              uVar6 = uVar6 - 1;
              if (uVar6 < 2) goto LAB_01019324;
            }
            cVar8 = '\0';
            cVar7 = (&DAT_002fed8a)[*pbVar5];
LAB_010192a4:
            if (cVar8 == cVar7) goto LAB_01019324;
          }
          bVar15 = (&UNK_002ff481)[uVar14];
        } while (bVar15 != 0);
      }
      if ((!bVar2 || !bVar3) && uVar9 != 0) {
        bVar2 = false;
        bVar15 = *param_3;
        goto joined_r0x0101938c;
      }
    }
  }
LAB_01019324:
  lVar13 = (long)iVar11;
  iVar11 = iVar11 + 1;
  bVar2 = true;
  *(undefined1 *)(param_1 + lVar13) = 0x22;
  bVar15 = *param_3;
joined_r0x0101938c:
  if (bVar15 != 0) {
    do {
      *(byte *)(param_1 + iVar11) = bVar15;
      uVar14 = (long)iVar11 + 1;
      if (*param_3 == 0x22) {
        *(undefined1 *)(param_1 + uVar14) = 0x22;
        uVar14 = (ulong)(iVar11 + 2);
      }
      bVar15 = param_3[1];
      iVar11 = (int)uVar14;
      param_3 = param_3 + 1;
    } while (bVar15 != 0);
  }
  iVar12 = iVar11;
  if (bVar2) {
    iVar12 = iVar11 + 1;
    *(undefined1 *)(param_1 + iVar11) = 0x22;
  }
  *(undefined1 *)(param_1 + iVar12) = 0;
  *param_2 = iVar12;
  return;
}

