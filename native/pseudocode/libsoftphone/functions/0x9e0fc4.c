// rea decompile_all
// name: FUN_009e0fc4
// address: 0x9e0fc4
// body: available
// range: 0x9e0fc4-0x9e1123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e0fc4(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  uint local_78;
  long local_70 [6];
  char *local_40;
  undefined8 local_38;
  
  local_40 = (char *)((long)&local_38 + 4);
  local_38 = 0;
                    /* try { // try from 009e0fec to 009e1017 has its CatchHandler @ 009e113c */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_70,"/builds/master/acrobits/libsoftphone/shared/Recorder/Controller.cpp",
               0x7200000043,&local_40,0,uVar2);
  FUN_0121c4d4(&local_40);
  if (local_70[0] != 0) {
                    /* try { // try from 009e1028 to 009e103b has its CatchHandler @ 009e1124 */
    local_78 = __strlen_chk("setState",9);
    uVar1 = *(uint *)(param_1 + 8);
    local_78 = local_78 & ((int)local_78 >> 0x1f ^ 0xffffffffU);
    local_80 = "setState";
    if (uVar1 < 6) {
      local_90 = (&PTR_s_Initial_013d1b10)[(int)uVar1];
      local_88 = *(undefined4 *)(&DAT_002d1f98 + (long)(int)uVar1 * 4);
    }
    else {
      local_88 = 0xb;
      local_90 = "!!INVALID!!";
    }
    if ((uint)param_2 < 6) {
      local_a0 = *(char **)((long)&PTR_s_Initial_013d1b10 +
                           (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 |
                           (param_2 & 0xffffffff) << 3));
      local_98 = *(undefined4 *)
                  (&DAT_002d1f98 +
                  (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
    }
    else {
      local_98 = 0xb;
      local_a0 = "!!INVALID!!";
    }
    local_40 = "%{} [%{}]->[%{}]\n";
    local_38 = CONCAT44(local_38._4_4_,0x11);
                    /* try { // try from 009e10e0 to 009e1103 has its CatchHandler @ 009e1128 */
    FUN_009e176c(local_70[0] + 0x40,&local_40,&local_80,&local_90,&local_a0);
    FUN_0117dc58(local_70[0] + 0x40,&local_40);
  }
  FUN_0109275c(local_70);
  *(uint *)(param_1 + 8) = (uint)param_2;
  return;
}

