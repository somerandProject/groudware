// rea decompile_all
// name: FUN_00e6679c
// address: 0xe6679c
// body: available
// range: 0xe6679c-0xe66b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6679c(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  char *local_d0;
  undefined4 local_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  puVar4 = operator_new(0x110);
  lVar5 = *param_2;
  *(undefined4 *)(puVar4 + 1) = 0;
  *(undefined1 *)((long)puVar4 + 0xc) = 0;
  *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
  *(undefined1 *)((long)puVar4 + 0x1c) = 0;
  puVar4[2] = (undefined1 *)((long)puVar4 + 0x1c);
  *(undefined1 *)((long)puVar4 + 0x4c) = 0;
  puVar4[8] = (undefined1 *)((long)puVar4 + 0x4c);
  *(undefined1 *)((long)puVar4 + 0x5c) = 0;
  puVar4[10] = (undefined1 *)((long)puVar4 + 0x5c);
  *(undefined1 *)((long)puVar4 + 0x7c) = 0;
  puVar4[0xe] = (undefined1 *)((long)puVar4 + 0x7c);
  *(undefined1 *)((long)puVar4 + 0x8c) = 0;
  puVar4[0x10] = (undefined1 *)((long)puVar4 + 0x8c);
  *(undefined1 *)((long)puVar4 + 0x9c) = 0;
  puVar4[0x12] = (undefined1 *)((long)puVar4 + 0x9c);
  *(undefined1 *)((long)puVar4 + 0x2c) = 0;
  *(undefined4 *)(puVar4 + 3) = 0;
  *(undefined1 *)((long)puVar4 + 0xbc) = 0;
  puVar4[0x16] = (undefined1 *)((long)puVar4 + 0xbc);
  puVar4[4] = (undefined1 *)((long)puVar4 + 0x2c);
  *(undefined4 *)(puVar4 + 5) = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  *(undefined4 *)(puVar4 + 9) = 0;
  *(undefined4 *)(puVar4 + 0xb) = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  *(undefined4 *)(puVar4 + 0xf) = 0;
  *(undefined4 *)(puVar4 + 0x11) = 0;
  *(undefined4 *)(puVar4 + 0x13) = 0;
  puVar4[0x14] = 0;
  puVar4[0x15] = 0;
  *(undefined4 *)(puVar4 + 0x17) = 0;
  *(undefined1 *)((long)puVar4 + 0xcc) = 0;
  puVar4[0x18] = (undefined1 *)((long)puVar4 + 0xcc);
  *(undefined4 *)(puVar4 + 0x19) = 0;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x1c] = (long)puVar4 + 0xec;
  puVar4[0x1f] = 0;
  puVar4[0x1e] = 0;
  puVar4[0x21] = 0;
  puVar4[0x20] = 0;
  *param_1 = (long)puVar4;
  lVar5 = *(long *)(lVar5 + 8);
  uVar3 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar7 * 8 + 0x918) = "settings";
  *(uint *)(lVar5 + 0x914) = uVar6 + 1;
                    /* try { // try from 00e66918 to 00e6691f has its CatchHandler @ 00e66b8c */
  FUN_00e3516c(&local_d0,lVar5 + 0x28);
  lVar5 = *param_1;
                    /* try { // try from 00e66928 to 00e66a7b has its CatchHandler @ 00e66b94 */
  FUN_0121cbc8(lVar5 + 0x70,&local_d0,0,0x7fffffff);
  FUN_0121cbc8(lVar5 + 0x80,auStack_c0,0,0x7fffffff);
  FUN_0121cbc8(lVar5 + 0x90,auStack_b0,0,0x7fffffff);
  local_60 = local_a0;
  local_58 = local_98;
  FUN_00931744(lVar5 + 0xa0,&local_60);
  FUN_0121cbc8(lVar5 + 0xb0,auStack_90,0,0x7fffffff);
  FUN_0121cbc8(lVar5 + 0xc0,auStack_80,0,0x7fffffff);
  local_60 = local_70;
  local_58 = local_68;
  FUN_00931744(lVar5 + 0xd0,&local_60);
  FUN_0121cbc8(lVar5,lVar5 + 0x70,0,0x7fffffff);
  FUN_0121cbc8(lVar5 + 0x10,lVar5 + 0x80,0,0x7fffffff);
  FUN_0121cbc8(lVar5 + 0x20,lVar5 + 0x90,0,0x7fffffff);
  local_60 = *(undefined8 *)(lVar5 + 0xa0);
  local_58 = *(undefined4 *)(lVar5 + 0xa8);
  FUN_00931744(lVar5 + 0x30,&local_60);
  FUN_0121cbc8(lVar5 + 0x40,lVar5 + 0xb0,0,0x7fffffff);
  FUN_0121cbc8(lVar5 + 0x50,lVar5 + 0xc0,0,0x7fffffff);
  local_60 = *(undefined8 *)(lVar5 + 0xd0);
  local_58 = *(undefined4 *)(lVar5 + 0xd8);
  FUN_00931744(lVar5 + 0x60,&local_60);
  FUN_008bf8bc(&local_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_008bf8bc(&local_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(&local_d0);
  local_d0 = "presence.winfo";
  local_c8 = 0xe;
                    /* try { // try from 00e66ad0 to 00e66ad7 has its CatchHandler @ 00e66b84 */
  FUN_0121cc9c(lVar5 + 0xe0,&local_d0);
  local_c8 = 0x1b;
  local_d0 = "application/watcherinfo+xml";
                    /* try { // try from 00e66aec to 00e66af7 has its CatchHandler @ 00e66b7c */
  FUN_0121c414(&local_60,&local_d0);
  iVar1 = *(int *)(lVar5 + 0xf8);
  if (iVar1 == *(int *)(lVar5 + 0xfc)) {
                    /* try { // try from 00e66b0c to 00e66b17 has its CatchHandler @ 00e66b6c */
    FUN_006a80f4(lVar5 + 0xf0,(long)iVar1,0,&local_60);
  }
  else {
    puVar4 = (undefined8 *)(*(long *)(lVar5 + 0xf0) + (long)iVar1 * 0x10);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,&local_60);
    *(int *)(lVar5 + 0xf8) = *(int *)(lVar5 + 0xf8) + 1;
  }
  FUN_0121c4d4(&local_60);
  return;
}

