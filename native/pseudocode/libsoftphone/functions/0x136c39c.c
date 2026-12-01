// rea decompile_all
// name: std::__ndk1::ctype<char>::do_narrow
// address: 0x136c39c
// body: available
// range: 0x136c39c-0x136c49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::ctype<char>::do_narrow(char const*, char const*, char, char*) const */

char * __thiscall
std::__ndk1::ctype<char>::do_narrow
          (ctype<char> *this,char *param_1,char *param_2,char param_3,char *param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  ulong uVar34;
  char *pcVar35;
  byte *pbVar36;
  char *pcVar38;
  char *pcVar37;
  byte *pbVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  ulong *puVar43;
  ulong *puVar44;
  
  if (param_1 == param_2) {
    return param_1;
  }
  uVar34 = (long)param_2 - (long)param_1;
  if ((uVar34 < 8) || ((param_4 < param_2 && (param_1 < param_4 + uVar34)))) {
    pcVar35 = param_4;
    pcVar38 = param_1;
  }
  else {
    if (uVar34 < 0x20) {
      uVar40 = 0;
    }
    else {
      uVar40 = uVar34 & 0xffffffffffffffe0;
      pbVar36 = (byte *)(param_1 + 0x10);
      pbVar39 = (byte *)(param_4 + 0x10);
      uVar42 = uVar40;
      do {
        bVar2 = pbVar36[-0x10];
        bVar3 = pbVar36[-0xf];
        bVar4 = pbVar36[-0xe];
        bVar5 = pbVar36[-0xd];
        bVar6 = pbVar36[-0xc];
        bVar7 = pbVar36[-0xb];
        bVar8 = pbVar36[-10];
        bVar9 = pbVar36[-9];
        bVar10 = pbVar36[-8];
        bVar11 = pbVar36[-7];
        bVar12 = pbVar36[-6];
        bVar13 = pbVar36[-5];
        bVar14 = pbVar36[-4];
        bVar15 = pbVar36[-3];
        bVar16 = pbVar36[-2];
        bVar17 = pbVar36[-1];
        bVar18 = *pbVar36;
        bVar19 = pbVar36[1];
        bVar20 = pbVar36[2];
        bVar21 = pbVar36[3];
        bVar22 = pbVar36[4];
        bVar23 = pbVar36[5];
        bVar24 = pbVar36[6];
        bVar25 = pbVar36[7];
        bVar26 = pbVar36[8];
        bVar27 = pbVar36[9];
        bVar28 = pbVar36[10];
        bVar29 = pbVar36[0xb];
        bVar30 = pbVar36[0xc];
        bVar31 = pbVar36[0xd];
        bVar32 = pbVar36[0xe];
        bVar33 = pbVar36[0xf];
        pbVar36 = pbVar36 + 0x20;
        uVar42 = uVar42 - 0x20;
        pbVar39[-8] = bVar10 ^ (bVar10 ^ param_3) & -((char)bVar10 < '\0');
        pbVar39[-7] = bVar11 ^ (bVar11 ^ param_3) & -((char)bVar11 < '\0');
        pbVar39[-6] = bVar12 ^ (bVar12 ^ param_3) & -((char)bVar12 < '\0');
        pbVar39[-5] = bVar13 ^ (bVar13 ^ param_3) & -((char)bVar13 < '\0');
        pbVar39[-4] = bVar14 ^ (bVar14 ^ param_3) & -((char)bVar14 < '\0');
        pbVar39[-3] = bVar15 ^ (bVar15 ^ param_3) & -((char)bVar15 < '\0');
        pbVar39[-2] = bVar16 ^ (bVar16 ^ param_3) & -((char)bVar16 < '\0');
        pbVar39[-1] = bVar17 ^ (bVar17 ^ param_3) & -((char)bVar17 < '\0');
        pbVar39[-0x10] = bVar2 ^ (bVar2 ^ param_3) & -((char)bVar2 < '\0');
        pbVar39[-0xf] = bVar3 ^ (bVar3 ^ param_3) & -((char)bVar3 < '\0');
        pbVar39[-0xe] = bVar4 ^ (bVar4 ^ param_3) & -((char)bVar4 < '\0');
        pbVar39[-0xd] = bVar5 ^ (bVar5 ^ param_3) & -((char)bVar5 < '\0');
        pbVar39[-0xc] = bVar6 ^ (bVar6 ^ param_3) & -((char)bVar6 < '\0');
        pbVar39[-0xb] = bVar7 ^ (bVar7 ^ param_3) & -((char)bVar7 < '\0');
        pbVar39[-10] = bVar8 ^ (bVar8 ^ param_3) & -((char)bVar8 < '\0');
        pbVar39[-9] = bVar9 ^ (bVar9 ^ param_3) & -((char)bVar9 < '\0');
        pbVar39[8] = bVar26 ^ (bVar26 ^ param_3) & -((char)bVar26 < '\0');
        pbVar39[9] = bVar27 ^ (bVar27 ^ param_3) & -((char)bVar27 < '\0');
        pbVar39[10] = bVar28 ^ (bVar28 ^ param_3) & -((char)bVar28 < '\0');
        pbVar39[0xb] = bVar29 ^ (bVar29 ^ param_3) & -((char)bVar29 < '\0');
        pbVar39[0xc] = bVar30 ^ (bVar30 ^ param_3) & -((char)bVar30 < '\0');
        pbVar39[0xd] = bVar31 ^ (bVar31 ^ param_3) & -((char)bVar31 < '\0');
        pbVar39[0xe] = bVar32 ^ (bVar32 ^ param_3) & -((char)bVar32 < '\0');
        pbVar39[0xf] = bVar33 ^ (bVar33 ^ param_3) & -((char)bVar33 < '\0');
        *pbVar39 = bVar18 ^ (bVar18 ^ param_3) & -((char)bVar18 < '\0');
        pbVar39[1] = bVar19 ^ (bVar19 ^ param_3) & -((char)bVar19 < '\0');
        pbVar39[2] = bVar20 ^ (bVar20 ^ param_3) & -((char)bVar20 < '\0');
        pbVar39[3] = bVar21 ^ (bVar21 ^ param_3) & -((char)bVar21 < '\0');
        pbVar39[4] = bVar22 ^ (bVar22 ^ param_3) & -((char)bVar22 < '\0');
        pbVar39[5] = bVar23 ^ (bVar23 ^ param_3) & -((char)bVar23 < '\0');
        pbVar39[6] = bVar24 ^ (bVar24 ^ param_3) & -((char)bVar24 < '\0');
        pbVar39[7] = bVar25 ^ (bVar25 ^ param_3) & -((char)bVar25 < '\0');
        pbVar39 = pbVar39 + 0x20;
      } while (uVar42 != 0);
      if (uVar34 == uVar40) {
        return param_2;
      }
      if ((uVar34 & 0x18) == 0) {
        pcVar38 = param_1 + uVar40;
        pcVar35 = param_4 + uVar40;
        goto LAB_0136c3d4;
      }
    }
    uVar42 = uVar34 & 0xfffffffffffffff8;
    pcVar35 = param_4 + uVar42;
    pcVar38 = param_1 + uVar42;
    lVar41 = uVar40 - uVar42;
    puVar43 = (ulong *)(param_1 + uVar40);
    puVar44 = (ulong *)(param_4 + uVar40);
    do {
      uVar40 = *puVar43;
      lVar41 = lVar41 + 8;
      *puVar44 = uVar40 ^ (uVar40 ^ CONCAT17(param_3,CONCAT16(param_3,CONCAT15(param_3,CONCAT14(
                                                  param_3,CONCAT13(param_3,CONCAT12(param_3,CONCAT11
                                                  (param_3,param_3)))))))) &
                          CONCAT17(-((long)uVar40 < 0),
                                   CONCAT16(-((char)(uVar40 >> 0x30) < '\0'),
                                            CONCAT15(-((char)(uVar40 >> 0x28) < '\0'),
                                                     CONCAT14(-((char)(uVar40 >> 0x20) < '\0'),
                                                              CONCAT13(-((char)(uVar40 >> 0x18) <
                                                                        '\0'),CONCAT12(-((char)(
                                                  uVar40 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)(uVar40 >> 8) < '\0'),
                                                           -((char)uVar40 < '\0'))))))));
      puVar43 = puVar43 + 1;
      puVar44 = puVar44 + 1;
    } while (lVar41 != 0);
    if (uVar34 == uVar42) {
      return param_2;
    }
  }
LAB_0136c3d4:
  do {
    pcVar37 = pcVar38 + 1;
    cVar1 = param_3;
    if (-1 < *pcVar38) {
      cVar1 = *pcVar38;
    }
    *pcVar35 = cVar1;
    pcVar35 = pcVar35 + 1;
    pcVar38 = pcVar37;
  } while (pcVar37 != param_2);
  return param_2;
}

