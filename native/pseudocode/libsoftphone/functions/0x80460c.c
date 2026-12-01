// rea decompile_all
// name: cz::acrobits::content::GuiContext::getDefaultCountryIso2
// address: 0x80460c
// body: available
// range: 0x80460c-0x80460f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::content::GuiContext::getDefaultCountryIso2() */

void __thiscall cz::acrobits::content::GuiContext::getDefaultCountryIso2(GuiContext *this)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  undefined8 *in_x8;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  uint5 uVar9;
  undefined8 in_d4;
  undefined8 uVar10;
  ulong uVar11;
  uint5 uVar12;
  undefined8 in_d5;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lStack_70;
  int iStack_68;
  undefined1 auStack_60 [8];
  undefined8 *puStack_58;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  int iStack_30;
  char cStack_21;
  
  FUN_012fc1f8(auStack_60);
  FUN_012fc4b8(auStack_38,auStack_60);
  puStack_58 = &DAT_013a97e0;
  FUN_0126cb58(auStack_48);
  if ((cStack_21 != '\0') || (iStack_30 == 0)) {
    FUN_012ddea8(auStack_60);
    FUN_012de070(auStack_60);
    puStack_58 = &DAT_013a97e0;
    FUN_0126cb58(auStack_48);
    goto joined_r0x00c71b58;
  }
  FUN_0121c350(&lStack_70,auStack_38,0,0x7fffffff);
  lVar6 = (long)iStack_68;
  if (iStack_68 != 0) {
    if (2 < iStack_68 - 1U) {
      uVar1 = (ulong)(iStack_68 - 1U) + 1;
      lVar5 = lVar6 + lStack_70;
      uVar4 = uVar1 & 0x1fffffffc;
      lVar6 = lVar6 - uVar4;
      puVar7 = (undefined1 *)(lVar5 + -2);
      uVar8 = uVar4;
      do {
        uVar8 = uVar8 - 4;
        uVar10 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar7[1]);
        uVar13 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar7[-1]);
        uVar9 = CONCAT14(*puVar7,(int)uVar10);
        uVar11 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar9);
        uVar12 = CONCAT14(puVar7[-2],(int)uVar13);
        uVar14 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar12);
        uVar15 = (ulong)uVar9 & 0xff000000ff;
        uVar16 = (ulong)uVar12 & 0xff000000ff;
        in_d4 = NEON_rev64(uVar11 ^ (uVar11 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                       CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                CONCAT15((char)((ulong)in_d4 >> 0x28
                                                                               ),CONCAT14(*puVar7,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar10)))))) ^
                                              0x2000000020) &
                                    CONCAT44(-(uint)((int)(uVar15 >> 0x20) - 0x61U < 0x1a),
                                             -(uint)((int)uVar15 - 0x61U < 0x1a)),4);
        in_d5 = NEON_rev64(uVar14 ^ (uVar14 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                       CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                CONCAT15((char)((ulong)in_d5 >> 0x28
                                                                               ),CONCAT14(puVar7[-2]
                                                                                          ,CONCAT13(
                                                  (char)((ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar13)))))) ^ 0x2000000020) &
                                    CONCAT44(-(uint)((int)(uVar16 >> 0x20) - 0x61U < 0x1a),
                                             -(uint)((int)uVar16 - 0x61U < 0x1a)),4);
        *puVar7 = (char)in_d4;
        puVar7[-2] = (char)in_d5;
        puVar7[1] = (char)((ulong)in_d4 >> 0x20);
        puVar7[-1] = (char)((ulong)in_d5 >> 0x20);
        puVar7 = puVar7 + -4;
      } while (uVar8 != 0);
      if (uVar1 == uVar4) goto LAB_00c71c7c;
    }
    do {
      bVar3 = *(byte *)(lStack_70 + -1 + lVar6);
      lVar5 = lVar6 + -1;
      bVar2 = bVar3 ^ 0x20;
      if (0x19 < bVar3 - 0x61) {
        bVar2 = bVar3;
      }
      *(byte *)(lStack_70 + -1 + lVar6) = bVar2;
      lVar6 = lVar5;
    } while ((int)lVar5 != 0);
  }
LAB_00c71c7c:
  *(undefined4 *)(in_x8 + 1) = 0;
  *(undefined1 *)((long)in_x8 + 0xc) = 0;
  *in_x8 = (undefined1 *)((long)in_x8 + 0xc);
  FUN_0121c688();
  FUN_0121c4d4(&lStack_70);
joined_r0x00c71b58:
  if (cStack_21 == '\0') {
    FUN_0121c4d4(auStack_38);
  }
  return;
}

