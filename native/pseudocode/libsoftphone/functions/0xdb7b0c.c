// rea decompile_all
// name: FUN_00db7b0c
// address: 0xdb7b0c
// body: available
// range: 0xdb7b0c-0xdb7dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db7b0c(long param_1,long param_2,undefined8 param_3,int *param_4)

{
  uint uVar1;
  ulong uVar2;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  short local_8c;
  undefined1 *local_88;
  undefined8 uStack_80;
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
  local_68 = 0;
  local_70 = 0;
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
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
                    /* try { // try from 00db7b6c to 00db7c4f has its CatchHandler @ 00db7dd4 */
    uVar2 = FUN_00d4e0a0(param_4 + 6,&local_78,param_4 + 2);
    if ((((uVar2 & 1) != 0) &&
        ((((((int)local_70 != 0 || local_68 != 0 || (sStack_64 != 0)) || (sStack_62 != 0)) ||
          (((sStack_60 != 0 || (sStack_5e != 0)) ||
           ((sStack_5c != 0 || ((sStack_5a != 0 || (sStack_58 != 0)))))))) || (sStack_56 != 0)))) &&
       (sStack_54 != 0)) {
      FUN_0121cbc8(param_2 + 0xd0,&local_78,0,0x7fffffff);
      *(ulong *)(param_2 + 0xe8) =
           CONCAT26(sStack_5a,CONCAT24(sStack_5c,CONCAT22(sStack_5e,sStack_60)));
      *(ulong *)(param_2 + 0xe0) = CONCAT26(sStack_62,CONCAT24(sStack_64,local_68));
      *(ulong *)(param_2 + 0xee) =
           CONCAT26(sStack_54,CONCAT24(sStack_56,CONCAT22(sStack_58,sStack_5a)));
      FUN_0121cbc8(param_2 + 0xf8,&local_50,0,0x7fffffff);
      if (((((*(int *)(param_2 + 0xd8) != 0 || *(int *)(param_2 + 0xe0) != 0) ||
            (*(short *)(param_2 + 0xe4) != 0)) || (*(short *)(param_2 + 0xe6) != 0)) ||
          (((*(short *)(param_2 + 0xe8) != 0 || (*(short *)(param_2 + 0xea) != 0)) ||
           (((*(short *)(param_2 + 0xec) != 0 ||
             ((*(short *)(param_2 + 0xee) != 0 || (*(short *)(param_2 + 0xf0) != 0)))) ||
            (*(short *)(param_2 + 0xf2) != 0)))))) &&
         (uVar2 = FUN_009fa6cc(param_2 + 0xd0,param_2 + 8), (uVar2 & 1) == 0)) {
        uStack_94 = 0;
        local_9c = 0;
        local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
        local_88 = (undefined1 *)((long)&uStack_80 + 4);
        local_a0 = 0;
        local_8c = 0;
        uStack_a8 = 0;
        uStack_80 = 0;
                    /* try { // try from 00db7d20 to 00db7d6f has its CatchHandler @ 00db7dbc */
        if ((((*(char *)(*(long *)(param_1 + 0x88) + 0x78) == '\0') &&
             (uVar2 = FUN_00db8e50(param_4 + 6,&local_b0), (uVar2 & 1) != 0)) &&
            (uVar1 = FUN_00daf3cc(&local_b0), (uVar1 & 1) == 0 && local_8c != 0)) &&
           (uVar2 = FUN_00db2018(&local_b0,*(long *)(param_1 + 0x88) + 8), (uVar2 & 1) == 0)) {
          FUN_00d3fff8(param_2 + 0x98,&local_b0);
        }
        FUN_0121c4d4(&local_88);
        FUN_0121c4d4(&local_b0);
      }
    }
  }
                    /* try { // try from 00db7d80 to 00db7d8f has its CatchHandler @ 00db7dd4 */
  FUN_00dac948(param_1,param_2,0);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_78);
  return;
}

