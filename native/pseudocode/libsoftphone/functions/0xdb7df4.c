// rea decompile_all
// name: FUN_00db7df4
// address: 0xdb7df4
// body: available
// range: 0xdb7df4-0xdb7f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db7df4(undefined8 param_1,long param_2,undefined8 param_3,int *param_4)

{
  ulong uVar1;
  long local_68;
  undefined8 local_60;
  int local_58;
  short sStack_54;
  short sStack_52;
  short sStack_50;
  short sStack_4e;
  short sStack_4c;
  short sStack_4a;
  short sStack_48;
  short sStack_46;
  short sStack_44;
  undefined1 *local_40;
  undefined8 uStack_38;
  
  local_68 = (long)&local_60 + 4;
  local_58 = 0;
  local_60 = 0;
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  sStack_44 = 0;
  uStack_38 = 0;
  sStack_4c = 0;
  sStack_4a = 0;
  sStack_48 = 0;
  sStack_46 = 0;
  sStack_54 = 0;
  sStack_52 = 0;
  sStack_50 = 0;
  sStack_4e = 0;
                    /* try { // try from 00db7e50 to 00db7f43 has its CatchHandler @ 00db7f6c */
  if ((((*param_4 == 2) &&
       (uVar1 = FUN_00d4e0a0(param_4 + 6,&local_68,param_4 + 2), (uVar1 & 1) != 0)) &&
      (((((int)local_60 != 0 || local_58 != 0 ||
         ((((sStack_54 != 0 || (sStack_52 != 0)) || (sStack_50 != 0)) ||
          ((sStack_4e != 0 || (sStack_4c != 0)))))) || (sStack_4a != 0)) ||
       ((sStack_48 != 0 || (sStack_46 != 0)))))) && (sStack_44 != 0)) {
    FUN_0121cbc8(param_2 + 0x108,&local_68,0,0x7fffffff);
    *(ulong *)(param_2 + 0x120) =
         CONCAT26(sStack_4a,CONCAT24(sStack_4c,CONCAT22(sStack_4e,sStack_50)));
    *(ulong *)(param_2 + 0x118) = CONCAT26(sStack_52,CONCAT24(sStack_54,local_58));
    *(ulong *)(param_2 + 0x126) =
         CONCAT26(sStack_44,CONCAT24(sStack_46,CONCAT22(sStack_48,sStack_4a)));
    FUN_0121cbc8(param_2 + 0x130,&local_40,0,0x7fffffff);
  }
  FUN_00dac948(param_1,param_2,0);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_68);
  return;
}

