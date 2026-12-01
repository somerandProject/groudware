// rea decompile_all
// name: FUN_0116ab0c
// address: 0x116ab0c
// body: available
// range: 0x116ab0c-0x116b687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0116ab0c(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined4 *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined2 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x1b);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_68,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_68);
  iVar1 = (int)param_1[1];
  local_48 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116ab9c to 0116abab has its CatchHandler @ 0116b78c */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_68);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x1c);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_88,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_88);
  iVar1 = (int)param_1[1];
  local_48 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116ac6c to 0116ac7b has its CatchHandler @ 0116b778 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_88);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x1a);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_98,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_98);
  iVar1 = (int)param_1[1];
  local_48 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116ad3c to 0116ad4b has its CatchHandler @ 0116b764 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_98);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x18);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_a8,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_a8);
  iVar1 = (int)param_1[1];
  local_48 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116ae0c to 0116ae1b has its CatchHandler @ 0116b750 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_a8);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x19);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_b8,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_b8);
  iVar1 = (int)param_1[1];
  local_48 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116aedc to 0116aeeb has its CatchHandler @ 0116b73c */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_b8);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x16);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_c8,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_c8);
  iVar1 = (int)param_1[1];
  local_48 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116afa8 to 0116afb7 has its CatchHandler @ 0116b728 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_c8);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x17);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_d8,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_d8);
  iVar1 = (int)param_1[1];
  local_48 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116b078 to 0116b087 has its CatchHandler @ 0116b714 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_d8);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x14);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_e8,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_e8);
  iVar1 = (int)param_1[1];
  local_48 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116b144 to 0116b153 has its CatchHandler @ 0116b700 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_e8);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x15);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_f8,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_f8);
  iVar1 = (int)param_1[1];
  local_48 = 0x101;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116b214 to 0116b223 has its CatchHandler @ 0116b6ec */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_f8);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x12);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_108,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_108);
  iVar1 = (int)param_1[1];
  local_48 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116b2e0 to 0116b2ef has its CatchHandler @ 0116b6d8 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_108);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x13);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_118,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_118);
  iVar1 = (int)param_1[1];
  local_48 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116b3ac to 0116b3bb has its CatchHandler @ 0116b6c4 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_118);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0xf);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_128,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_128);
  iVar1 = (int)param_1[1];
  local_48 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116b478 to 0116b487 has its CatchHandler @ 0116b6b0 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_128);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x10);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_138,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_138);
  iVar1 = (int)param_1[1];
  local_48 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116b544 to 0116b553 has its CatchHandler @ 0116b69c */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_138);
  local_40 = (undefined4 *)CONCAT62(local_40._2_6_,0x11);
  FUN_0119b2b8(&local_78,&local_40);
  local_38 = local_70;
  local_40 = local_78;
  local_70 = 0;
  local_78 = &DAT_002bc31a;
  FUN_0121c414(auStack_148,&local_40);
  local_58 = local_4c;
  local_50 = 0;
  local_4c[0] = 0;
  FUN_0121c688(&local_58,auStack_148);
  iVar1 = (int)param_1[1];
  local_48 = 0;
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0116b610 to 0116b61f has its CatchHandler @ 0116b688 */
    FUN_010bc148(param_1,(long)iVar1,0,&local_58);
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
  FUN_0121c4d4(&local_58);
  FUN_0121c4d4(auStack_148);
  return param_1;
}

