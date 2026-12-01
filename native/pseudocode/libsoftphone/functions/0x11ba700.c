// rea decompile_all
// name: FUN_011ba700
// address: 0x11ba700
// body: available
// range: 0x11ba700-0x11ba997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ba700(long param_1,long param_2,byte *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  byte local_c [4];
  byte local_8 [4];
  byte local_4;
  byte local_3;
  
  uVar2 = 0;
  do {
    uVar3 = uVar2 >> 3 & 0x1fffffff;
    uVar1 = (uint)uVar2 & 7;
    if ((((uint)*(byte *)(param_2 + ((int)(&DAT_0031d22c)[uVar2] >> 3)) <<
         (ulong)((&DAT_0031d22c)[uVar2] & 7)) >> 7 & 1) == 0) {
      bVar4 = local_8[uVar3] & (byte)(-0x81 >> uVar1);
    }
    else {
      bVar4 = local_8[uVar3] | (byte)(0x80 >> uVar1);
    }
    uVar2 = uVar2 + 1;
    local_8[uVar3] = bVar4;
  } while (uVar2 != 0x30);
  local_8[0] = local_8[0] ^ *param_3;
  local_8[1] = local_8[1] ^ param_3[1];
  local_8[2] = local_8[2] ^ param_3[2];
  local_8[3] = local_8[3] ^ param_3[3];
  local_4 = local_4 ^ param_3[4];
  local_3 = local_3 ^ param_3[5];
  local_c[0] = (&UNK_0031d32c)
               [(ulong)(local_8[1] >> 5 & 1 |
                       (local_8[1] >> 6 & 0xfffffffe | (local_8[0] & 1) << 2 | local_8[1] >> 6 & 1)
                       << 1) + (ulong)(local_8[0] & 2 | local_8[1] >> 4 & 1) * 0x10] |
               (&UNK_0031d2ec)
               [(ulong)(local_8[0] >> 3 & 0xf) +
                (ulong)(local_8[0] >> 6 & 2 | local_8[0] >> 2 & 1) * 0x10] << 4;
  uVar2 = 0;
  local_c[1] = (&UNK_0031d3ac)
               [(ulong)(local_8[2] >> 1 & 0xf) +
                (ulong)(local_8[2] >> 4 & 2 | local_8[2] & 1) * 0x10] |
               (&UNK_0031d36c)
               [(ulong)((local_8[1] & 7) << 1 | (uint)(local_8[2] >> 7)) +
                (ulong)(local_8[1] >> 2 & 2 | local_8[2] >> 6 & 1) * 0x10] << 4;
  local_c[2] = (&UNK_0031d42c)
               [(ulong)(local_4 >> 5 & 1 |
                       (local_4 >> 6 & 0xfffffffe | (local_8[3] & 1) << 2 | local_4 >> 6 & 1) << 1)
                + (ulong)(local_8[3] & 2 | local_4 >> 4 & 1) * 0x10] |
               (&UNK_0031d3ec)
               [(ulong)(local_8[3] >> 3 & 0xf) +
                (ulong)(local_8[3] >> 6 & 2 | local_8[3] >> 2 & 1) * 0x10] << 4;
  local_c[3] = (&UNK_0031d4ac)
               [((ulong)(local_3 >> 1) & 0xf) +
                ((ulong)(local_3 >> 4) & 2 | (ulong)local_3 & 1) * 0x10] |
               (&UNK_0031d46c)
               [(((ulong)local_4 & 7) << 1 | (ulong)(local_3 >> 7)) +
                ((ulong)(local_4 >> 2) & 2 | (ulong)(local_3 >> 6) & 1) * 0x10] << 4;
  do {
    uVar3 = uVar2 >> 3 & 0x1fffffff;
    uVar1 = (uint)uVar2 & 7;
    if ((((uint)local_c[(int)(&DAT_0031d4ec)[uVar2] >> 3] << (ulong)((&DAT_0031d4ec)[uVar2] & 7)) >>
         7 & 1) == 0) {
      bVar4 = *(byte *)(param_1 + uVar3) & (byte)(-0x81 >> uVar1);
    }
    else {
      bVar4 = *(byte *)(param_1 + uVar3) | (byte)(0x80 >> uVar1);
    }
    uVar2 = uVar2 + 1;
    *(byte *)(param_1 + uVar3) = bVar4;
  } while (uVar2 != 0x20);
  return;
}

