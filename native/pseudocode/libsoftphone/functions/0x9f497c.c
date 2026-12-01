// rea decompile_all
// name: FUN_009f497c
// address: 0x9f497c
// body: available
// range: 0x9f497c-0x9f4c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f497c(long param_1,long param_2)

{
  undefined4 **ppuVar1;
  char *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  int local_c0;
  undefined4 *local_b8;
  int local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined6 uStack_80;
  undefined2 uStack_7a;
  undefined6 uStack_78;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  FUN_00d9f3ec(param_1);
  if ((*(char *)(param_2 + 0xaba) == '\0') || (*(int *)(param_2 + 0x7f8) != 0)) {
    local_b0 = *(int *)(param_2 + 0x120);
    if (local_b0 != 0) {
      local_b8 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x118) != (undefined4 *)0x0) {
        local_b8 = *(undefined4 **)(param_2 + 0x118);
      }
                    /* try { // try from 009f4af8 to 009f4b0b has its CatchHandler @ 009f4c54 */
      FUN_010a4c58(&local_98,&local_b8,0xd96);
      FUN_0121cd54(param_1 + 8,&local_98,0,0x7fffffff);
      *(ulong *)(param_1 + 0x20) = CONCAT26(uStack_7a,uStack_80);
      *(undefined8 *)(param_1 + 0x18) = local_88;
      *(ulong *)(param_1 + 0x26) = CONCAT62(uStack_78,uStack_7a);
      FUN_0121cd54(param_1 + 0x30,auStack_70,0,0x7fffffff);
      FUN_0121c4d4(auStack_70);
      FUN_0121c4d4(&local_98);
                    /* try { // try from 009f4b60 to 009f4b7f has its CatchHandler @ 009f4c74 */
      FUN_0121cbc8(param_1 + 0x40,param_2 + 0x7f0,0,0x7fffffff);
      FUN_0121cbc8(param_1 + 0x50,param_2 + 0x800,0,0x7fffffff);
      return;
    }
    if (*(int *)(param_2 + 0x130) == 0) {
      local_d0 = 0x10;
      local_d8 = "stun.acrobits.cz";
                    /* try { // try from 009f4bd4 to 009f4be7 has its CatchHandler @ 009f4c4c */
      FUN_010a4c58(&local_98,&local_d8,0xd96);
    }
    else {
      local_c8 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x128) != (undefined4 *)0x0) {
        local_c8 = *(undefined4 **)(param_2 + 0x128);
      }
                    /* try { // try from 009f4ba8 to 009f4bbb has its CatchHandler @ 009f4c50 */
      local_c0 = *(int *)(param_2 + 0x130);
      FUN_010a4c58(&local_98,&local_c8,0xd96);
    }
    FUN_0121cd54(param_1 + 8,&local_98,0,0x7fffffff);
    *(ulong *)(param_1 + 0x20) = CONCAT26(uStack_7a,uStack_80);
    *(undefined8 *)(param_1 + 0x18) = local_88;
    *(ulong *)(param_1 + 0x26) = CONCAT62(uStack_78,uStack_7a);
    FUN_0121cd54(param_1 + 0x30,auStack_70,0,0x7fffffff);
    FUN_0121c4d4(auStack_70);
    ppuVar1 = &local_98;
  }
  else {
                    /* try { // try from 009f49c4 to 009f49cb has its CatchHandler @ 009f4c70 */
    FUN_00af7898(&local_50,*(undefined8 *)(DAT_014693a0 + 0x6f8));
    local_a8 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_a8 = local_50;
    }
    local_a0 = local_48;
                    /* try { // try from 009f49ec to 009f49ff has its CatchHandler @ 009f4c60 */
    FUN_010a4c58(&local_98,&local_a8,0xd96);
    FUN_0121cd54(param_1 + 8,&local_98,0,0x7fffffff);
    *(ulong *)(param_1 + 0x20) = CONCAT26(uStack_7a,uStack_80);
    *(undefined8 *)(param_1 + 0x18) = local_88;
    *(ulong *)(param_1 + 0x26) = CONCAT62(uStack_78,uStack_7a);
    FUN_0121cd54(param_1 + 0x30,auStack_70,0,0x7fffffff);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(&local_98);
    FUN_0121c4d4(&local_50);
                    /* try { // try from 009f4a60 to 009f4a83 has its CatchHandler @ 009f4c74 */
    FUN_0121cbc8(param_1 + 0x40,param_2 + 0xa88,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x50,param_2 + 0xa98,0,0x7fffffff);
    local_58 = 0x25;
    local_60 = "NAT Bridge, using %{}, username: %{}\n";
                    /* try { // try from 009f4a98 to 009f4aab has its CatchHandler @ 009f4c5c */
    FUN_00a00cd4(&local_50,&local_60,param_1 + 8,param_1 + 0x40);
    local_98 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_98 = local_50;
    }
    local_90 = local_48;
                    /* try { // try from 009f4ac4 to 009f4acb has its CatchHandler @ 009f4c58 */
    FUN_00c30fe4(&local_98);
    ppuVar1 = &local_50;
  }
  FUN_0121c4d4(ppuVar1);
  return;
}

