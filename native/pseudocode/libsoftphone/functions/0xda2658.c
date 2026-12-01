// rea decompile_all
// name: FUN_00da2658
// address: 0xda2658
// body: available
// range: 0xda2658-0xda2a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00da2658(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 auStack_f8 [16];
  char *local_e8;
  undefined4 local_e0;
  char local_dc [4];
  undefined2 local_d8;
  undefined1 auStack_d0 [16];
  char *local_c0;
  undefined4 local_b8;
  char local_b4 [4];
  undefined2 local_b0;
  undefined1 auStack_a8 [16];
  char *local_98;
  undefined4 local_90;
  char local_8c [4];
  undefined2 local_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  char local_64 [4];
  undefined2 local_60;
  undefined1 auStack_58 [16];
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined2 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_70 = "DH_P3072";
  local_68 = 8;
  FUN_0121c414(auStack_58,&local_70);
  local_48 = local_3c;
  local_40 = 0;
  local_3c[0] = 0;
  FUN_0121c688(&local_48,auStack_58);
  iVar1 = (int)param_1[1];
  local_38 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da26c4 to 00da26d3 has its CatchHandler @ 00da2a34 */
    FUN_00a0614c(param_1,(long)iVar1,0,&local_48);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_48);
    *(undefined2 *)(puVar2 + 2) = local_38;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  local_90 = 9;
  local_98 = "ECDH_P384";
                    /* try { // try from 00da2728 to 00da2733 has its CatchHandler @ 00da2a98 */
  FUN_0121c414(auStack_80,&local_98);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = '\0';
  FUN_0121c688(&local_70,auStack_80);
  iVar1 = (int)param_1[1];
  local_60 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da276c to 00da277b has its CatchHandler @ 00da2a30 */
    FUN_00a0614c(param_1,(long)iVar1,0,&local_70);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_70);
    *(undefined2 *)(puVar2 + 2) = local_60;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  local_b8 = 9;
  local_c0 = "ECDH_P256";
                    /* try { // try from 00da27d0 to 00da27db has its CatchHandler @ 00da2a6c */
  FUN_0121c414(auStack_a8,&local_c0);
  local_98 = local_8c;
  local_90 = 0;
  local_8c[0] = '\0';
  FUN_0121c688(&local_98,auStack_a8);
  iVar1 = (int)param_1[1];
  local_88 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da2814 to 00da2823 has its CatchHandler @ 00da2a2c */
    FUN_00a0614c(param_1,(long)iVar1,0,&local_98);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_98);
    *(undefined2 *)(puVar2 + 2) = local_88;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  local_e0 = 9;
  local_e8 = "ECDH_P521";
                    /* try { // try from 00da2878 to 00da2883 has its CatchHandler @ 00da2a54 */
  FUN_0121c414(auStack_d0,&local_e8);
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = '\0';
  FUN_0121c688(&local_c0,auStack_d0);
  iVar1 = (int)param_1[1];
  local_b0 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da28b8 to 00da28c7 has its CatchHandler @ 00da2a28 */
    FUN_00a0614c(param_1,(long)iVar1,0,&local_c0);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_c0);
    *(undefined2 *)(puVar2 + 2) = local_b0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  local_28 = 8;
  local_30 = "DH_P2048";
                    /* try { // try from 00da291c to 00da2927 has its CatchHandler @ 00da2a3c */
  FUN_0121c414(auStack_f8,&local_30);
  local_e8 = local_dc;
  local_e0 = 0;
  local_dc[0] = '\0';
  FUN_0121c688(&local_e8,auStack_f8);
  iVar1 = (int)param_1[1];
  local_d8 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da295c to 00da296b has its CatchHandler @ 00da2a10 */
    FUN_00a0614c(param_1,(long)iVar1,0,&local_e8);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_e8);
    *(undefined2 *)(puVar2 + 2) = local_d8;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(&local_48);
  FUN_0121c4d4(auStack_58);
  return param_1;
}

