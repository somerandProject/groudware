// rea decompile_all
// name: FUN_01222668
// address: 0x1222668
// body: available
// range: 0x1222668-0x1222817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01222668(undefined8 *param_1,undefined4 *param_2,long *param_3)

{
  uint uVar1;
  ulong uVar2;
  short sVar3;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  ushort local_40;
  ushort uStack_3e;
  short sStack_3c;
  ushort uStack_3a;
  undefined6 uStack_38;
  undefined8 local_18;
  
  lStack_48 = param_3[1];
  local_50 = *param_3;
  uStack_38 = 0;
  local_40 = 0;
  uStack_3e = 0;
  sStack_3c = 0;
  uStack_3a = 0;
  local_18 = 0;
  uVar2 = FUN_01222108(&local_40,&local_50,(long)&local_18 + 4);
  if ((uVar2 & 1) != 0) {
    if ((local_18._4_4_ != (int)param_3[1]) &&
       ((*(byte *)(*param_3 + (long)local_18._4_4_) | 0x20) == 0x74)) {
      lStack_58 = param_3[1];
      local_60 = *param_3;
      local_18._4_4_ = local_18._4_4_ + 1;
      uVar2 = FUN_01222260(&local_40,&local_18,&local_60,(long)&local_18 + 4);
      if (((uVar2 & 1) != 0) && (local_18._4_4_ == (int)param_3[1])) {
        if ((uStack_3e - 1 < 0xc) && (0 < sStack_3c)) {
          if ((uStack_3e == 2) &&
             ((uVar1 = (uint)local_40 * 0x5c29 + 0x510,
              (uVar1 * 0x1000 & 0xffff | uVar1 >> 4 & 0xfff) < 0xa3 ||
              (((local_40 & 3) == 0 &&
               (((uint)local_40 + ((int)(short)local_40 / 100) * -100 & 0xffff) != 0)))))) {
            sVar3 = 0x1d;
          }
          else {
            sVar3 = *(short *)(&DAT_00321898 + (ulong)uStack_3e * 2);
          }
          if ((sStack_3c <= sVar3) &&
             (((uStack_3a < 0x18 && (ushort)uStack_38 < 0x3c) &&
              (ushort)((uint6)uStack_38 >> 0x10) < 0x3c) &&
              (ushort)((uint6)uStack_38 >> 0x20) < 1000)) {
            *param_1 = CONCAT26(uStack_3a,CONCAT24(sStack_3c,CONCAT22(uStack_3e,local_40)));
            *(ulong *)((long)param_1 + 6) = CONCAT62(uStack_38,uStack_3a);
            *param_2 = (undefined4)local_18;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

