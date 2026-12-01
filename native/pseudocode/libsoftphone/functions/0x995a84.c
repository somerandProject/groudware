// rea decompile_all
// name: FUN_00995a84
// address: 0x995a84
// body: available
// range: 0x995a84-0x995e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x995e88 to 0x13a6350 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00995a84(void *param_1,uint *param_2,void *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  byte bVar16;
  undefined1 uVar17;
  byte bVar18;
  undefined1 uVar19;
  byte bVar20;
  byte bVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  uint uVar31;
  ulong uVar32;
  uint uVar33;
  ulong uVar34;
  int iVar35;
  
  lVar25 = 0;
  do {
    lVar26 = lVar25 * 0x10;
    uVar1 = lVar25 << 4 | 1;
    uVar2 = lVar25 << 4 | 2;
    uVar3 = lVar25 << 4 | 3;
    uVar4 = lVar25 << 4 | 4;
    uVar5 = lVar25 << 4 | 5;
    uVar6 = lVar25 << 4 | 6;
    uVar7 = lVar25 << 4 | 7;
    uVar8 = lVar25 << 4 | 8;
    uVar9 = lVar25 << 4 | 9;
    uVar10 = lVar25 << 4 | 10;
    uVar11 = lVar25 << 4 | 0xc;
    uVar27 = param_2[0x3c];
    uVar12 = lVar25 << 4 | 0xb;
    uVar13 = lVar25 << 4 | 0xd;
    uVar14 = lVar25 << 4 | 0xe;
    iVar24 = uVar27 * 4;
    uVar15 = lVar25 << 4 | 0xf;
    iVar35 = uVar27 - 1;
    uVar32 = (ulong)(param_2[(long)(int)uVar27 * 4] ^
                    ((uint)*(byte *)((long)param_3 + lVar26) << 0x18 |
                     (uint)*(byte *)((long)param_3 + uVar1) << 0x10 |
                     (uint)*(byte *)((long)param_3 + uVar2) << 8 |
                    (uint)*(byte *)((long)param_3 + uVar3)));
    uVar28 = (ulong)(param_2[(long)iVar24 + 1] ^
                    ((uint)*(byte *)((long)param_3 + uVar4) << 0x18 |
                     (uint)*(byte *)((long)param_3 + uVar5) << 0x10 |
                     (uint)*(byte *)((long)param_3 + uVar6) << 8 |
                    (uint)*(byte *)((long)param_3 + uVar7)));
    uVar30 = (ulong)(param_2[(long)iVar24 + 2] ^
                    ((uint)*(byte *)((long)param_3 + uVar8) << 0x18 |
                     (uint)*(byte *)((long)param_3 + uVar9) << 0x10 |
                     (uint)*(byte *)((long)param_3 + uVar10) << 8 |
                    (uint)*(byte *)((long)param_3 + uVar12)));
    uVar34 = (ulong)(param_2[(long)iVar24 + 3] ^
                    ((uint)*(byte *)((long)param_3 + uVar11) << 0x18 |
                     (uint)*(byte *)((long)param_3 + uVar13) << 0x10 |
                     (uint)*(byte *)((long)param_3 + uVar14) << 8 |
                    (uint)*(byte *)((long)param_3 + uVar15)));
    if (iVar35 != 0) {
      do {
        uVar33 = (uint)uVar34;
        uVar31 = (uint)uVar32;
        uVar29 = (uint)uVar30;
        uVar27 = (uint)uVar28;
        iVar35 = iVar35 + -1;
        uVar32 = (ulong)(*(uint *)(&DAT_002d1634 + (uVar32 >> 0x18) * 4) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar33 >> 0x10 & 0xff) * 4) >> 8 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar33 >> 0x10 & 0xff) * 4) << 0x18) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar29 >> 8 & 0xff) * 4) >> 0x10 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar29 >> 8 & 0xff) * 4) << 0x10) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar27 & 0xff) * 4) >> 0x18 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar27 & 0xff) * 4) << 8) ^
                        param_2[iVar24 + -4]);
        uVar28 = (ulong)(*(uint *)(&DAT_002d1634 + (uVar28 >> 0x18) * 4) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar31 >> 0x10 & 0xff) * 4) >> 8 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar31 >> 0x10 & 0xff) * 4) << 0x18) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar33 >> 8 & 0xff) * 4) >> 0x10 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar33 >> 8 & 0xff) * 4) << 0x10) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar29 & 0xff) * 4) >> 0x18 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar29 & 0xff) * 4) << 8) ^
                        param_2[iVar24 + -3]);
        uVar30 = (ulong)(*(uint *)(&DAT_002d1634 + (ulong)(uVar29 >> 0x18) * 4) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar27 >> 0x10 & 0xff) * 4) >> 8 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar27 >> 0x10 & 0xff) * 4) << 0x18) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar31 >> 8 & 0xff) * 4) >> 0x10 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar31 >> 8 & 0xff) * 4) << 0x10) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar33 & 0xff) * 4) >> 0x18 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar33 & 0xff) * 4) << 8) ^
                        param_2[iVar24 + -2]);
        uVar34 = (ulong)(*(uint *)(&DAT_002d1634 + (ulong)(uVar33 >> 0x18) * 4) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar29 >> 0x10 & 0xff) * 4) >> 8 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar29 >> 0x10 & 0xff) * 4) << 0x18) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar27 >> 8 & 0xff) * 4) >> 0x10 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar27 >> 8 & 0xff) * 4) << 0x10) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar31 & 0xff) * 4) >> 0x18 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar31 & 0xff) * 4) << 8) ^
                        param_2[iVar24 + -1]);
        iVar24 = iVar24 + -4;
      } while (iVar35 != 0);
    }
    lVar25 = lVar25 + 1;
    bVar16 = (&DAT_002d1a34)[uVar28 >> 0x18];
    uVar17 = (&DAT_002d1a34)[uVar34 >> 8 & 0xff];
    uVar29 = param_2[1];
    bVar18 = (&DAT_002d1a34)[uVar32 >> 0x10 & 0xff];
    uVar31 = param_2[2];
    uVar33 = param_2[3];
    uVar27 = CONCAT13((&DAT_002d1a34)[uVar32 >> 0x18],
                      CONCAT12((&DAT_002d1a34)[uVar34 >> 0x10 & 0xff],
                               CONCAT11((&DAT_002d1a34)[uVar30 >> 8 & 0xff],
                                        (&DAT_002d1a34)[uVar28 & 0xff]))) ^ *param_2;
    *(char *)((long)param_3 + lVar26) = (char)(uVar27 >> 0x18);
    *(char *)((long)param_3 + uVar1) = (char)(uVar27 >> 0x10);
    uVar19 = (&DAT_002d1a34)[uVar30 & 0xff];
    *(char *)((long)param_3 + uVar2) = (char)(uVar27 >> 8);
    bVar20 = (&DAT_002d1a34)[uVar32 >> 8 & 0xff];
    uVar29 = ((uint)bVar18 << 0x10 | (uint)bVar16 << 0x18 | (uint)CONCAT11(uVar17,uVar19)) ^ uVar29;
    bVar16 = (&DAT_002d1a34)[uVar28 >> 0x10 & 0xff];
    *(char *)((long)param_3 + uVar3) = (char)uVar27;
    *(char *)((long)param_3 + uVar4) = (char)(uVar29 >> 0x18);
    *(char *)((long)param_3 + uVar5) = (char)(uVar29 >> 0x10);
    bVar18 = (&DAT_002d1a34)[uVar30 >> 0x18];
    bVar21 = (&DAT_002d1a34)[uVar34 & 0xff];
    *(char *)((long)param_3 + uVar6) = (char)(uVar29 >> 8);
    uVar17 = (&DAT_002d1a34)[uVar28 >> 8 & 0xff];
    *(char *)((long)param_3 + uVar7) = (char)uVar29;
    uVar19 = (&DAT_002d1a34)[uVar30 >> 0x10 & 0xff];
    uVar22 = (&DAT_002d1a34)[uVar32 & 0xff];
    uVar31 = uVar31 ^ ((uint)bVar20 << 8 | (uint)bVar16 << 0x10 | (uint)bVar18 << 0x18 |
                      (uint)bVar21);
    uVar23 = (&DAT_002d1a34)[uVar34 >> 0x18];
    *(char *)((long)param_3 + uVar12) = (char)uVar31;
    *(char *)((long)param_3 + uVar10) = (char)(uVar31 >> 8);
    *(char *)((long)param_3 + uVar8) = (char)(uVar31 >> 0x18);
    *(char *)((long)param_3 + uVar9) = (char)(uVar31 >> 0x10);
    uVar33 = uVar33 ^ CONCAT13(uVar23,CONCAT12(uVar19,CONCAT11(uVar17,uVar22)));
    *(char *)((long)param_3 + uVar15) = (char)uVar33;
    *(char *)((long)param_3 + uVar11) = (char)(uVar33 >> 0x18);
    *(char *)((long)param_3 + uVar13) = (char)(uVar33 >> 0x10);
    *(char *)((long)param_3 + uVar14) = (char)(uVar33 >> 8);
  } while (lVar25 != 0x82);
  memcpy(param_1,param_3,0x820);
  return;
}

