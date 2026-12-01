// rea decompile_all
// name: FUN_00996878
// address: 0x996878
// body: available
// range: 0x996878-0x996c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00996878(undefined8 *param_1,uint *param_2,undefined8 *param_3)

{
  long lVar1;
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
  ulong uVar16;
  byte bVar17;
  undefined1 uVar18;
  byte bVar19;
  undefined1 uVar20;
  byte bVar21;
  byte bVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  int iVar25;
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
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  
  lVar26 = 0;
  do {
    uVar2 = lVar26 << 4 | 1;
    uVar3 = lVar26 << 4 | 2;
    uVar4 = lVar26 << 4 | 3;
    uVar5 = lVar26 << 4 | 4;
    uVar6 = lVar26 << 4 | 5;
    uVar7 = lVar26 << 4 | 6;
    uVar8 = lVar26 << 4 | 7;
    uVar9 = lVar26 << 4 | 8;
    uVar10 = lVar26 << 4 | 9;
    uVar11 = lVar26 << 4 | 10;
    uVar12 = lVar26 << 4 | 0xc;
    uVar27 = param_2[0x3c];
    uVar13 = lVar26 << 4 | 0xb;
    uVar14 = lVar26 << 4 | 0xd;
    uVar15 = lVar26 << 4 | 0xe;
    iVar25 = uVar27 * 4;
    uVar16 = lVar26 << 4 | 0xf;
    iVar35 = uVar27 - 1;
    uVar32 = (ulong)(param_2[(long)(int)uVar27 * 4] ^
                    ((uint)*(byte *)(param_3 + lVar26 * 2) << 0x18 |
                     (uint)*(byte *)((long)param_3 + uVar2) << 0x10 |
                     (uint)*(byte *)((long)param_3 + uVar3) << 8 |
                    (uint)*(byte *)((long)param_3 + uVar4)));
    uVar28 = (ulong)(param_2[(long)iVar25 + 1] ^
                    ((uint)*(byte *)((long)param_3 + uVar5) << 0x18 |
                     (uint)*(byte *)((long)param_3 + uVar6) << 0x10 |
                     (uint)*(byte *)((long)param_3 + uVar7) << 8 |
                    (uint)*(byte *)((long)param_3 + uVar8)));
    uVar30 = (ulong)(param_2[(long)iVar25 + 2] ^
                    ((uint)*(byte *)((long)param_3 + uVar9) << 0x18 |
                     (uint)*(byte *)((long)param_3 + uVar10) << 0x10 |
                     (uint)*(byte *)((long)param_3 + uVar11) << 8 |
                    (uint)*(byte *)((long)param_3 + uVar13)));
    uVar34 = (ulong)(param_2[(long)iVar25 + 3] ^
                    ((uint)*(byte *)((long)param_3 + uVar12) << 0x18 |
                     (uint)*(byte *)((long)param_3 + uVar14) << 0x10 |
                     (uint)*(byte *)((long)param_3 + uVar15) << 8 |
                    (uint)*(byte *)((long)param_3 + uVar16)));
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
                        param_2[iVar25 + -4]);
        uVar28 = (ulong)(*(uint *)(&DAT_002d1634 + (uVar28 >> 0x18) * 4) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar31 >> 0x10 & 0xff) * 4) >> 8 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar31 >> 0x10 & 0xff) * 4) << 0x18) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar33 >> 8 & 0xff) * 4) >> 0x10 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar33 >> 8 & 0xff) * 4) << 0x10) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar29 & 0xff) * 4) >> 0x18 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar29 & 0xff) * 4) << 8) ^
                        param_2[iVar25 + -3]);
        uVar30 = (ulong)(*(uint *)(&DAT_002d1634 + (ulong)(uVar29 >> 0x18) * 4) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar27 >> 0x10 & 0xff) * 4) >> 8 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar27 >> 0x10 & 0xff) * 4) << 0x18) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar31 >> 8 & 0xff) * 4) >> 0x10 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar31 >> 8 & 0xff) * 4) << 0x10) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar33 & 0xff) * 4) >> 0x18 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar33 & 0xff) * 4) << 8) ^
                        param_2[iVar25 + -2]);
        uVar34 = (ulong)(*(uint *)(&DAT_002d1634 + (ulong)(uVar33 >> 0x18) * 4) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar29 >> 0x10 & 0xff) * 4) >> 8 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar29 >> 0x10 & 0xff) * 4) << 0x18) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar27 >> 8 & 0xff) * 4) >> 0x10 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar27 >> 8 & 0xff) * 4) << 0x10) ^
                         (*(uint *)(&DAT_002d1634 + (ulong)(uVar31 & 0xff) * 4) >> 0x18 |
                         *(uint *)(&DAT_002d1634 + (ulong)(uVar31 & 0xff) * 4) << 8) ^
                        param_2[iVar25 + -1]);
        iVar25 = iVar25 + -4;
      } while (iVar35 != 0);
    }
    lVar1 = lVar26 + 1;
    bVar17 = (&DAT_002d1a34)[uVar28 >> 0x18];
    uVar18 = (&DAT_002d1a34)[uVar34 >> 8 & 0xff];
    uVar29 = param_2[1];
    bVar19 = (&DAT_002d1a34)[uVar32 >> 0x10 & 0xff];
    uVar31 = param_2[2];
    uVar33 = param_2[3];
    uVar27 = CONCAT13((&DAT_002d1a34)[uVar32 >> 0x18],
                      CONCAT12((&DAT_002d1a34)[uVar34 >> 0x10 & 0xff],
                               CONCAT11((&DAT_002d1a34)[uVar30 >> 8 & 0xff],
                                        (&DAT_002d1a34)[uVar28 & 0xff]))) ^ *param_2;
    uVar20 = (&DAT_002d1a34)[uVar30 & 0xff];
    *(char *)(param_3 + lVar26 * 2) = (char)(uVar27 >> 0x18);
    *(char *)((long)param_3 + uVar2) = (char)(uVar27 >> 0x10);
    bVar21 = (&DAT_002d1a34)[uVar32 >> 8 & 0xff];
    uVar29 = ((uint)bVar19 << 0x10 | (uint)bVar17 << 0x18 | (uint)CONCAT11(uVar18,uVar20)) ^ uVar29;
    *(char *)((long)param_3 + uVar3) = (char)(uVar27 >> 8);
    bVar17 = (&DAT_002d1a34)[uVar28 >> 0x10 & 0xff];
    *(char *)((long)param_3 + uVar4) = (char)uVar27;
    *(char *)((long)param_3 + uVar5) = (char)(uVar29 >> 0x18);
    *(char *)((long)param_3 + uVar6) = (char)(uVar29 >> 0x10);
    bVar19 = (&DAT_002d1a34)[uVar30 >> 0x18];
    bVar22 = (&DAT_002d1a34)[uVar34 & 0xff];
    uVar18 = (&DAT_002d1a34)[uVar34 >> 0x18];
    *(char *)((long)param_3 + uVar7) = (char)(uVar29 >> 8);
    uVar20 = (&DAT_002d1a34)[uVar32 & 0xff];
    uVar31 = uVar31 ^ ((uint)bVar21 << 8 | (uint)bVar17 << 0x10 | (uint)bVar19 << 0x18 |
                      (uint)bVar22);
    uVar23 = (&DAT_002d1a34)[uVar28 >> 8 & 0xff];
    *(char *)((long)param_3 + uVar8) = (char)uVar29;
    uVar24 = (&DAT_002d1a34)[uVar30 >> 0x10 & 0xff];
    *(char *)((long)param_3 + uVar13) = (char)uVar31;
    *(char *)((long)param_3 + uVar11) = (char)(uVar31 >> 8);
    *(char *)((long)param_3 + uVar9) = (char)(uVar31 >> 0x18);
    *(char *)((long)param_3 + uVar10) = (char)(uVar31 >> 0x10);
    uVar33 = uVar33 ^ CONCAT13(uVar18,CONCAT12(uVar24,CONCAT11(uVar23,uVar20)));
    *(char *)((long)param_3 + uVar16) = (char)uVar33;
    *(char *)((long)param_3 + uVar12) = (char)(uVar33 >> 0x18);
    *(char *)((long)param_3 + uVar14) = (char)(uVar33 >> 0x10);
    *(char *)((long)param_3 + uVar15) = (char)(uVar33 >> 8);
    lVar26 = lVar1;
  } while (lVar1 != 2);
  uVar36 = *param_3;
  uVar38 = param_3[3];
  uVar37 = param_3[2];
  param_1[1] = param_3[1];
  *param_1 = uVar36;
  param_1[3] = uVar38;
  param_1[2] = uVar37;
  return;
}

