// rea decompile_all
// name: FUN_01222844
// address: 0x1222844
// body: available
// range: 0x1222844-0x1222b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01222844(short *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  ulong uVar9;
  ushort uVar10;
  long lVar11;
  short sVar12;
  short sVar13;
  undefined8 uVar14;
  ulong uVar15;
  int local_7c;
  undefined8 local_78;
  int local_70;
  undefined8 local_68;
  
  local_70 = (int)param_2[1];
  uVar14 = *(undefined8 *)(param_1 + 3);
  local_7c = 0;
  uVar15 = *param_2;
  local_78 = uVar15;
  if (local_70 == 4) {
    local_68 = 0;
    uVar15 = FUN_011fa960(&local_68,&local_78,&local_7c);
    if ((uVar15 & 1) == 0) {
      return 0;
    }
    sVar12 = local_68._6_2_ + (local_68._4_2_ + (local_68._2_2_ + (ushort)local_68 * 10) * 10) * 10;
    uVar10 = 1;
  }
  else {
    if (local_70 != 7) {
      if (local_70 != 8) {
        return 0;
      }
      local_68 = 0;
      uVar9 = FUN_011fa960(&local_68,&local_78,&local_7c);
      if ((uVar9 & 1) == 0) {
        return 0;
      }
      local_78 = local_78 & 0xffffffff00000000;
      uVar3 = (ushort)local_68;
      uVar4 = local_68._2_2_;
      uVar6 = local_68._4_2_;
      uVar8 = local_68._6_2_;
      if (local_7c == 8) {
        return 0;
      }
      uVar9 = FUN_011fa834(&local_78,*(undefined1 *)(uVar15 + (long)local_7c),10);
      if ((uVar9 & 1) == 0) {
        return 0;
      }
      lVar11 = (long)local_7c;
      local_7c = (int)(lVar11 + 1);
      if (local_7c == 8) {
        return 0;
      }
      uVar9 = FUN_011fa834((ulong)&local_78 | 2,*(undefined1 *)(uVar15 + lVar11 + 1),10);
      if ((uVar9 & 1) == 0) {
        return 0;
      }
      lVar11 = (long)local_7c;
      sVar12 = (short)local_78;
      sVar13 = local_78._2_2_;
      local_7c = (int)(lVar11 + 1);
      local_78 = local_78 & 0xffffffff00000000;
      if (local_7c == 8) {
        return 0;
      }
      uVar9 = FUN_011fa834(&local_78,*(undefined1 *)(uVar15 + lVar11 + 1),10);
      if ((uVar9 & 1) == 0) {
        return 0;
      }
      lVar11 = (long)local_7c;
      local_7c = (int)(lVar11 + 1);
      if (local_7c == 8) {
        return 0;
      }
      uVar15 = FUN_011fa834((ulong)&local_78 | 2,*(undefined1 *)(uVar15 + lVar11 + 1),10);
      if ((uVar15 & 1) == 0) {
        return 0;
      }
      uVar10 = sVar13 + sVar12 * 10;
      if (0xb < (ushort)(uVar10 - 1)) {
        return 0;
      }
      local_78._2_2_ = local_78._2_2_ + (short)local_78 * 10;
      if (local_78._2_2_ < 1) {
        return 0;
      }
      uVar2 = (uint)uVar8 + ((uint)uVar6 + ((uint)uVar4 + (uint)uVar3 * 10) * 10) * 10;
      sVar12 = (short)uVar2;
      if ((uVar10 == 2) &&
         ((uVar1 = uVar2 * 0x5c29 + 0x510, (uVar1 * 0x1000 & 0xffff | uVar1 >> 4 & 0xfff) < 0xa3 ||
          (((uVar2 & 3) == 0 && ((uVar2 + ((int)sVar12 / 100) * -100 & 0xffff) != 0)))))) {
        sVar13 = 0x1d;
      }
      else {
        sVar13 = *(short *)(&DAT_00321898 + (ulong)uVar10 * 2);
      }
      if (sVar13 < local_78._2_2_) {
        return 0;
      }
      goto LAB_01222a58;
    }
    local_68 = 0;
    uVar9 = FUN_011fa960(&local_68,&local_78,&local_7c);
    if ((uVar9 & 1) == 0) {
      return 0;
    }
    if (local_7c == 7) {
      return 0;
    }
    if (*(char *)(uVar15 + (long)local_7c) != '-') {
      return 0;
    }
    sVar13 = (ushort)local_68;
    lVar11 = (long)local_7c + 1;
    sVar5 = local_68._2_2_;
    local_7c = (int)lVar11;
    sVar7 = local_68._4_2_;
    sVar12 = local_68._6_2_;
    local_78 = local_78 & 0xffffffff00000000;
    if (local_7c == 7) {
      return 0;
    }
    uVar9 = FUN_011fa834(&local_78,*(undefined1 *)(uVar15 + lVar11),10);
    if ((uVar9 & 1) == 0) {
      return 0;
    }
    lVar11 = (long)local_7c;
    local_7c = (int)(lVar11 + 1);
    if (local_7c == 7) {
      return 0;
    }
    uVar15 = FUN_011fa834((ulong)&local_78 | 2,*(undefined1 *)(uVar15 + lVar11 + 1),10);
    if ((uVar15 & 1) == 0) {
      return 0;
    }
    uVar10 = local_78._2_2_ + (short)local_78 * 10;
    if (0xb < (ushort)(uVar10 - 1)) {
      return 0;
    }
    sVar12 = sVar12 + (sVar7 + (sVar5 + sVar13 * 10) * 10) * 10;
  }
  local_78._2_2_ = 1;
LAB_01222a58:
  *param_1 = sVar12;
  param_1[1] = uVar10;
  param_1[2] = local_78._2_2_;
  *(undefined8 *)(param_1 + 3) = uVar14;
  return 1;
}

