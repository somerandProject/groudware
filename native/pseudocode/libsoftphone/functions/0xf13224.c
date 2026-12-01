// rea decompile_all
// name: opus_multistream_packet_unpad
// address: 0xf13224
// body: available
// range: 0xf13224-0xf133e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong opus_multistream_packet_unpad(byte *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte local_2c0 [4];
  int local_2bc;
  undefined1 auStack_2b8 [384];
  undefined1 auStack_138 [96];
  int local_d8;
  int local_cc;
  undefined1 auStack_c8 [96];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  
  if (param_2 < 1) {
    uVar4 = 0xffffffff;
  }
  else if (param_3 < 1) {
    uVar4 = 0;
  }
  else {
    uVar6 = 0;
    iVar7 = 0;
    pbVar5 = param_1;
    do {
      bVar1 = param_3 + -1 != iVar7;
      if (param_2 < 1) {
        return 0xfffffffc;
      }
      local_2bc = 0;
      uVar4 = FUN_00ee7048(pbVar5,param_2,bVar1,auStack_68,0,auStack_c8,0,&local_cc);
      iVar3 = local_cc;
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      if (local_cc < 1) {
        return 0xfffffffc;
      }
      if (local_2bc == 0) {
        local_2c0[0] = *pbVar5;
        local_d8 = opus_packet_get_samples_per_frame(pbVar5,8000);
      }
      else if (3 < (*pbVar5 ^ local_2c0[0])) {
        return 0xfffffffc;
      }
      iVar2 = opus_packet_get_nb_frames(pbVar5,iVar3);
      if (iVar2 < 1) {
        return 0xfffffffc;
      }
      if (0x3c0 < (local_2bc + iVar2) * local_d8) {
        return 0xfffffffc;
      }
      uVar4 = FUN_00ee7048(pbVar5,iVar3,bVar1,auStack_64,auStack_2b8 + (long)local_2bc * 8,
                           auStack_138 + (long)local_2bc * 2,0,0);
      if ((int)uVar4 < 1) {
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      }
      else {
        local_2bc = local_2bc + iVar2;
      }
      uVar4 = FUN_00f12b0c(local_2c0,0,local_2bc,param_1,param_2,bVar1,0);
      iVar3 = (int)uVar4;
      if (iVar3 < 0) {
        return uVar4;
      }
      uVar6 = iVar3 + uVar6;
      iVar7 = iVar7 + 1;
      param_1 = param_1 + iVar3;
      pbVar5 = pbVar5 + local_cc;
      param_2 = param_2 - local_cc;
      uVar4 = (ulong)uVar6;
    } while (iVar7 < param_3);
  }
  return uVar4;
}

