// rea decompile_all
// name: FUN_00db7f8c
// address: 0xdb7f8c
// body: available
// range: 0xdb7f8c-0xdb813b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db7f8c(undefined8 param_1,long param_2,undefined8 param_3,int *param_4)

{
  ulong uVar1;
  long local_78;
  undefined8 local_70;
  int local_68;
  short sStack_64;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  short sStack_5c;
  short sStack_5a;
  short sStack_58;
  short sStack_56;
  short sStack_54;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  local_78 = (long)&local_70 + 4;
  local_70 = 0;
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  local_68 = 0;
  sStack_54 = 0;
  uStack_48 = 0;
  sStack_5c = 0;
  sStack_5a = 0;
  sStack_58 = 0;
  sStack_56 = 0;
  sStack_64 = 0;
  sStack_62 = 0;
  sStack_60 = 0;
  sStack_5e = 0;
  if (*param_4 == 2) {
                    /* try { // try from 00db7ff0 to 00db8103 has its CatchHandler @ 00db813c */
    uVar1 = FUN_01166aa0(param_4 + 6,0x16);
    if (((((param_4[8] != (int)uVar1) &&
          (uVar1 = FUN_01163a08(&local_78,param_4 + 6,(int)uVar1 + 4,uVar1 >> 0x20),
          (uVar1 & 1) != 0)) && (uVar1 = FUN_01164634(&local_78,param_4 + 2), (uVar1 & 1) != 0)) &&
        ((((((int)local_70 != 0 || local_68 != 0 || (sStack_64 != 0)) ||
           ((sStack_62 != 0 || ((sStack_60 != 0 || (sStack_5e != 0)))))) || (sStack_5c != 0)) ||
         (((sStack_5a != 0 || (sStack_58 != 0)) || (sStack_56 != 0)))))) && (sStack_54 != 0)) {
      FUN_0121cbc8(param_2 + 0x140,&local_78,0,0x7fffffff);
      *(ulong *)(param_2 + 0x158) =
           CONCAT26(sStack_5a,CONCAT24(sStack_5c,CONCAT22(sStack_5e,sStack_60)));
      *(ulong *)(param_2 + 0x150) = CONCAT26(sStack_62,CONCAT24(sStack_64,local_68));
      *(ulong *)(param_2 + 0x15e) =
           CONCAT26(sStack_54,CONCAT24(sStack_56,CONCAT22(sStack_58,sStack_5a)));
      FUN_0121cbc8(param_2 + 0x168,&local_50,0,0x7fffffff);
    }
  }
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_78);
  FUN_00db7b0c(param_1,param_2);
  return;
}

