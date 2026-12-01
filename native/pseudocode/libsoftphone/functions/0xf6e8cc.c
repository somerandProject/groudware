// rea decompile_all
// name: FUN_00f6e8cc
// address: 0xf6e8cc
// body: available
// range: 0xf6e8cc-0xf6e977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00f6e8cc(ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  if (DAT_0146b3e0 == '\0') {
    uVar8 = 2;
    uVar9 = 3;
    uVar6 = 0;
    uVar7 = 1;
    lVar3 = 3;
    lVar2 = 2;
    lVar5 = 1;
    lVar4 = 0;
    lVar1 = 0;
    uVar10 = uVar6;
    uVar11 = uVar7;
    uVar12 = uVar8;
    uVar13 = uVar9;
    do {
      iVar14 = (uint)CONCAT12((char)(((uVar6 & 0x7ff) << 0xd) >> 0x10),
                              (short)((uVar10 << 0x15) >> 8)) * 0x100 + 0x30000000;
      iVar15 = (int)(((ulong)CONCAT11((char)(((uVar7 & 0x7ff) << 0xd) >> 0x10),
                                      (char)((uVar11 << 0x15) >> 0x10)) << 0x30) >> 0x20) +
               0x30000000;
      iVar16 = (uint)CONCAT12((char)(((uVar8 & 0x7ff) << 0xd) >> 0x10),
                              (short)((uVar12 << 0x15) >> 8)) * 0x100 + 0x30000000;
      iVar17 = (int)(((ulong)CONCAT11((char)(((uVar9 & 0x7ff) << 0xd) >> 0x10),
                                      (char)((uVar13 << 0x15) >> 0x10)) << 0x30) >> 0x20) +
               0x30000000;
      *(ulong *)(lVar1 + 0x146afe8) =
           CONCAT17((byte)((uint)iVar17 >> 0x18) & ~(byte)(-(uint)(lVar3 == 0) >> 0x18),
                    CONCAT16((byte)((uint)iVar17 >> 0x10) & ~(byte)(-(uint)(lVar3 == 0) >> 0x10),
                             (uint6)CONCAT11((byte)((uint)iVar16 >> 0x18) &
                                             ~(byte)(-(uint)(lVar2 == 0) >> 0x18),
                                             (byte)((uint)iVar16 >> 0x10) &
                                             ~(byte)(-(uint)(lVar2 == 0) >> 0x10)) << 0x10));
      *(ulong *)(&DAT_0146afe0 + lVar1) =
           CONCAT17((byte)((uint)iVar15 >> 0x18) & ~(byte)(-(uint)(lVar5 == 0) >> 0x18),
                    CONCAT16((byte)((uint)iVar15 >> 0x10) & ~(byte)(-(uint)(lVar5 == 0) >> 0x10),
                             (uint6)CONCAT11((byte)((uint)iVar14 >> 0x18) &
                                             ~(byte)(-(uint)(lVar4 == 0) >> 0x18),
                                             (byte)((uint)iVar14 >> 0x10) &
                                             ~(byte)(-(uint)(lVar4 == 0) >> 0x10)) << 0x10));
      lVar1 = lVar1 + 0x10;
      lVar2 = lVar2 + 4;
      lVar3 = lVar3 + 4;
      lVar4 = lVar4 + 4;
      lVar5 = lVar5 + 4;
      uVar6 = uVar6 + 4;
      uVar7 = uVar7 + 4;
      uVar8 = uVar8 + 4;
      uVar9 = uVar9 + 4;
      uVar10 = uVar10 + 4;
      uVar11 = uVar11 + 4;
      uVar12 = uVar12 + 4;
      uVar13 = uVar13 + 4;
    } while (lVar1 != 0x400);
    DAT_0146b3e0 = '\x01';
  }
  return *(undefined4 *)(&DAT_0146afe0 + (param_1 & 0xff) * 4);
}

