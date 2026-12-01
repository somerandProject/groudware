// rea decompile_all
// name: FUN_01221fe8
// address: 0x1221fe8
// body: available
// range: 0x1221fe8-0x1222107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01221fe8(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  int local_34;
  ushort local_30;
  ushort uStack_2e;
  short sStack_2c;
  undefined2 uStack_2a;
  undefined6 uStack_28;
  
  uVar3 = *param_1;
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_34 = 0;
  local_30 = (ushort)uVar3;
  uStack_2e = (ushort)((ulong)uVar3 >> 0x10);
  sStack_2c = (short)((ulong)uVar3 >> 0x20);
  uStack_2a = (undefined2)*(undefined8 *)((long)param_1 + 6);
  uStack_28 = (undefined6)((ulong)*(undefined8 *)((long)param_1 + 6) >> 0x10);
  uVar2 = FUN_01222108(&local_30,&local_50,&local_34);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (local_34 == *(int *)(param_2 + 1)) {
    if ((uStack_2e - 1 < 0xc) && (0 < sStack_2c)) {
      if ((uStack_2e == 2) &&
         ((uVar1 = (uint)local_30 * 0x5c29 + 0x510,
          (uVar1 * 0x1000 & 0xffff | uVar1 >> 4 & 0xfff) < 0xa3 ||
          (((local_30 & 3) == 0 &&
           (((uint)local_30 + ((int)(short)local_30 / 100) * -100 & 0xffff) != 0)))))) {
        if (sStack_2c < 0x1e) {
LAB_012220c8:
          *param_1 = CONCAT26(uStack_2a,CONCAT24(sStack_2c,CONCAT22(uStack_2e,local_30)));
          *(ulong *)((long)param_1 + 6) = CONCAT62(uStack_28,uStack_2a);
          return 1;
        }
      }
      else if (sStack_2c <= *(short *)(&DAT_00321898 + (ulong)uStack_2e * 2)) goto LAB_012220c8;
    }
  }
  return 0;
}

