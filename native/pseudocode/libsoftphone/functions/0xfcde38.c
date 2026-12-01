// rea decompile_all
// name: FUN_00fcde38
// address: 0xfcde38
// body: available
// range: 0xfcde38-0xfce107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fcde38(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *__dest;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar3 = *param_1;
  uVar4 = param_2 - 1;
  while( true ) {
    if (uVar3 < 0xf81) {
      *(byte *)((long)param_1 + (ulong)(uVar4 >> 3) + 0x10) =
           *(byte *)((long)param_1 + (ulong)(uVar4 >> 3) + 0x10) | (byte)(1 << (ulong)(uVar4 & 7));
      return 0;
    }
    uVar1 = param_1[2];
    if (uVar1 == 0) break;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar4 / uVar1;
    }
    puVar8 = param_1 + (ulong)uVar2 * 2 + 4;
    param_1 = *(uint **)puVar8;
    if (param_1 == (uint *)0x0) {
      param_1 = (uint *)FUN_00fafe64(0x200);
      if (param_1 == (uint *)0x0) {
        puVar8[0] = 0;
        puVar8[1] = 0;
        return 7;
      }
      param_1[0x7a] = 0;
      param_1[0x7b] = 0;
      param_1[0x78] = 0;
      param_1[0x79] = 0;
      param_1[0x7e] = 0;
      param_1[0x7f] = 0;
      param_1[0x7c] = 0;
      param_1[0x7d] = 0;
      param_1[0x72] = 0;
      param_1[0x73] = 0;
      param_1[0x70] = 0;
      param_1[0x71] = 0;
      param_1[0x76] = 0;
      param_1[0x77] = 0;
      param_1[0x74] = 0;
      param_1[0x75] = 0;
      param_1[0x6a] = 0;
      param_1[0x6b] = 0;
      param_1[0x68] = 0;
      param_1[0x69] = 0;
      param_1[0x6e] = 0;
      param_1[0x6f] = 0;
      param_1[0x6c] = 0;
      param_1[0x6d] = 0;
      param_1[0x62] = 0;
      param_1[99] = 0;
      param_1[0x60] = 0;
      param_1[0x61] = 0;
      param_1[0x66] = 0;
      param_1[0x67] = 0;
      param_1[100] = 0;
      param_1[0x65] = 0;
      param_1[0x5a] = 0;
      param_1[0x5b] = 0;
      param_1[0x58] = 0;
      param_1[0x59] = 0;
      param_1[0x5e] = 0;
      param_1[0x5f] = 0;
      param_1[0x5c] = 0;
      param_1[0x5d] = 0;
      param_1[0x52] = 0;
      param_1[0x53] = 0;
      param_1[0x50] = 0;
      param_1[0x51] = 0;
      param_1[0x56] = 0;
      param_1[0x57] = 0;
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      param_1[0x4a] = 0;
      param_1[0x4b] = 0;
      param_1[0x48] = 0;
      param_1[0x49] = 0;
      param_1[0x4e] = 0;
      param_1[0x4f] = 0;
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      param_1[0x42] = 0;
      param_1[0x43] = 0;
      param_1[0x40] = 0;
      param_1[0x41] = 0;
      param_1[0x46] = 0;
      param_1[0x47] = 0;
      param_1[0x44] = 0;
      param_1[0x45] = 0;
      param_1[0x3a] = 0;
      param_1[0x3b] = 0;
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x3e] = 0;
      param_1[0x3f] = 0;
      param_1[0x3c] = 0;
      param_1[0x3d] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = uVar1;
      *(uint **)puVar8 = param_1;
    }
    uVar3 = *param_1;
    uVar4 = uVar4 - uVar2 * uVar1;
  }
  puVar8 = param_1 + 4;
  uVar3 = uVar4 + 1;
  uVar6 = (ulong)(uVar4 % 0x7c);
  uVar4 = puVar8[uVar6];
  if (uVar4 == 0) {
    uVar4 = param_1[1];
    if (uVar4 < 0x7b) {
LAB_00fcdf70:
      puVar8[uVar6] = uVar3;
      param_1[1] = uVar4 + 1;
      return 0;
    }
  }
  else {
    do {
      if (uVar4 == uVar3) {
        return 0;
      }
      uVar4 = 0;
      if ((int)uVar6 + 1U < 0x7c) {
        uVar4 = (int)uVar6 + 1;
      }
      uVar6 = (ulong)uVar4;
      uVar4 = puVar8[uVar6];
    } while (uVar4 != 0);
    uVar4 = param_1[1];
    if (uVar4 < 0x3e) goto LAB_00fcdf70;
  }
  __dest = (void *)FUN_00fafe64(0x1f0);
  if (__dest == (void *)0x0) {
    uVar3 = 7;
  }
  else {
    memcpy(__dest,puVar8,0x1f0);
    uVar4 = *param_1;
    param_1[6] = 0;
    param_1[7] = 0;
    puVar8[0] = 0;
    puVar8[1] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    param_1[0x42] = 0;
    param_1[0x43] = 0;
    param_1[0x40] = 0;
    param_1[0x41] = 0;
    param_1[0x46] = 0;
    param_1[0x47] = 0;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    param_1[0x4a] = 0;
    param_1[0x4b] = 0;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4e] = 0;
    param_1[0x4f] = 0;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x52] = 0;
    param_1[0x53] = 0;
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    param_1[0x56] = 0;
    param_1[0x57] = 0;
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    param_1[0x5a] = 0;
    param_1[0x5b] = 0;
    param_1[0x58] = 0;
    param_1[0x59] = 0;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x6a] = 0;
    param_1[0x6b] = 0;
    param_1[0x68] = 0;
    param_1[0x69] = 0;
    param_1[0x6e] = 0;
    param_1[0x6f] = 0;
    param_1[0x6c] = 0;
    param_1[0x6d] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x76] = 0;
    param_1[0x77] = 0;
    param_1[0x74] = 0;
    param_1[0x75] = 0;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7e] = 0;
    param_1[0x7f] = 0;
    param_1[0x7c] = 0;
    param_1[0x7d] = 0;
    param_1[2] = (uint)(((ulong)uVar4 + 0x3d) / 0x3e);
    uVar3 = FUN_00fcde38(param_1,uVar3);
    lVar7 = 0;
    do {
      if (*(int *)((long)__dest + lVar7) != 0) {
        uVar4 = FUN_00fcde38(param_1);
        uVar3 = uVar4 | uVar3;
      }
      lVar7 = lVar7 + 4;
    } while (lVar7 != 0x1f0);
    if (DAT_0141bbd8 == 0) {
      (*DAT_0141bc08)(__dest);
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar5 = (*DAT_0141bc18)(__dest);
      DAT_0146b520 = DAT_0146b520 - iVar5;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(__dest);
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc70)();
      }
    }
  }
  return uVar3;
}

