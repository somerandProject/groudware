// rea decompile_all
// name: FUN_00da2aa0
// address: 0xda2aa0
// body: available
// range: 0xda2aa0-0xda2d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00da2aa0(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined1 auStack_d8 [16];
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined2 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined2 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined2 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_90 = (undefined4 *)CONCAT44(local_90._4_4_,3);
  FUN_01182180(&local_78,&local_90);
  local_88 = local_70;
  local_90 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_68,&local_90);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_68);
  iVar1 = (int)param_1[1];
  local_48 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da2b30 to 00da2b3f has its CatchHandler @ 00da2d64 */
    FUN_00a06914(param_1,(long)iVar1,0,&local_58);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_58);
    *(undefined2 *)(puVar2 + 2) = local_48;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  local_c8 = (undefined4 *)CONCAT44(local_c8._4_4_,2);
                    /* try { // try from 00da2b88 to 00da2bb7 has its CatchHandler @ 00da2d80 */
  FUN_01182180(&local_b0,&local_c8);
  local_c0 = local_a8;
  local_c8 = local_b0;
  local_b0 = &DAT_002bc31a;
  local_a8 = 0;
  FUN_0121c414(auStack_a0,&local_c8);
  local_90 = (undefined4 *)local_84;
  local_88 = 0;
  local_84[0] = 0;
  FUN_0121c688(&local_90,auStack_a0);
  iVar1 = (int)param_1[1];
  local_80 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da2bf0 to 00da2bff has its CatchHandler @ 00da2d60 */
    FUN_00a06914(param_1,(long)iVar1,0,&local_90);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_90);
    *(undefined2 *)(puVar2 + 2) = local_80;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  local_40 = (undefined4 *)CONCAT44(local_40._4_4_,1);
                    /* try { // try from 00da2c48 to 00da2c77 has its CatchHandler @ 00da2d68 */
  FUN_01182180(&local_e8,&local_40);
  local_38 = local_e0;
  local_40 = local_e8;
  local_e8 = &DAT_002bc31a;
  local_e0 = 0;
  FUN_0121c414(auStack_d8,&local_40);
  local_c8 = (undefined4 *)local_bc;
  local_c0 = 0;
  local_bc[0] = 0;
  FUN_0121c688(&local_c8,auStack_d8);
  iVar1 = (int)param_1[1];
  local_b8 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da2cb0 to 00da2cbf has its CatchHandler @ 00da2d48 */
    FUN_00a06914(param_1,(long)iVar1,0,&local_c8);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_c8);
    *(undefined2 *)(puVar2 + 2) = local_b8;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_68);
  return param_1;
}

