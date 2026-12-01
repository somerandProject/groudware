// rea decompile_all
// name: FUN_01313308
// address: 0x1313308
// body: available
// range: 0x1313308-0x13133eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_01313308(undefined8 *param_1,int param_2)

{
  int __fd;
  int iVar1;
  long *plVar2;
  ushort uVar3;
  undefined8 *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_38 = socket(param_2,1,0);
  if (local_38 < 0) {
    uVar3 = 0;
  }
  else {
    local_70 = &local_60;
    local_40 = 0;
    local_30 = *param_1;
    local_68 = 0x10;
    local_28 = *(undefined4 *)(param_1 + 1);
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_50 = 0;
    plVar2 = (long *)FUN_009feed0(&local_70,&local_30);
    __fd = local_38;
    *(undefined1 *)((long)(int)plVar2[1] + *plVar2 + -1) = 0;
                    /* try { // try from 01313380 to 0131338f has its CatchHandler @ 013133f0 */
    iVar1 = ioctl(local_38,0x8913,&local_60);
    if (iVar1 == 0) {
      uVar3 = (ushort)local_50 >> 2 & 2 | (ushort)local_50 & 1 | (ushort)local_50 >> 2 & 4 |
              (ushort)local_50 >> 9 & 8;
    }
    else {
      uVar3 = 0;
    }
    if (-1 < __fd) {
                    /* try { // try from 013133d0 to 013133d7 has its CatchHandler @ 013133ec */
      close(__fd);
    }
  }
  return uVar3;
}

