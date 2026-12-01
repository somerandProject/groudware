// rea decompile_all
// name: FUN_00e658bc
// address: 0xe658bc
// body: available
// range: 0xe658bc-0xe65d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e658bc(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  puVar2 = operator_new(0x110);
  lVar6 = *(long *)(param_2 + 8);
  *(undefined1 *)((long)puVar2 + 0x1c) = 0;
  *(undefined1 *)((long)puVar2 + 0x2c) = 0;
  puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
  puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
  *(undefined1 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
  *(undefined1 *)((long)puVar2 + 0x4c) = 0;
  puVar2[8] = (undefined1 *)((long)puVar2 + 0x4c);
  *(undefined1 *)((long)puVar2 + 0x5c) = 0;
  puVar2[10] = (undefined1 *)((long)puVar2 + 0x5c);
  *(undefined1 *)((long)puVar2 + 0x8c) = 0;
  puVar3 = puVar2 + 0x10;
  *puVar3 = (undefined1 *)((long)puVar2 + 0x8c);
  *(undefined1 *)((long)puVar2 + 0x7c) = 0;
  puVar5 = puVar2 + 0xe;
  *puVar5 = (undefined1 *)((long)puVar2 + 0x7c);
  *(undefined1 *)((long)puVar2 + 0xbc) = 0;
  puVar8 = puVar2 + 0x16;
  *puVar8 = (undefined1 *)((long)puVar2 + 0xbc);
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined1 *)((long)puVar2 + 0xcc) = 0;
  puVar7 = puVar2 + 0x18;
  *puVar7 = (undefined1 *)((long)puVar2 + 0xcc);
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined4 *)(puVar2 + 5) = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *(undefined4 *)(puVar2 + 9) = 0;
  *(undefined4 *)(puVar2 + 0xb) = 0;
  *(undefined1 *)((long)puVar2 + 0x9c) = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  *(undefined4 *)(puVar2 + 0xf) = 0;
  *(undefined4 *)(puVar2 + 0x11) = 0;
  puVar9 = puVar2 + 0x12;
  *puVar9 = (undefined1 *)((long)puVar2 + 0x9c);
  *(undefined4 *)(puVar2 + 0x13) = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  *(undefined4 *)(puVar2 + 0x17) = 0;
  *(undefined4 *)(puVar2 + 0x19) = 0;
  plVar4 = puVar2 + 0x1c;
  puVar2[0x1d] = 0;
  *plVar4 = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1a] = 0;
  *plVar4 = (long)puVar2 + 0xec;
  puVar2[0x1f] = 0;
  puVar2[0x1e] = 0;
  puVar2[0x21] = 0;
  puVar2[0x20] = 0;
  *param_1 = puVar2;
                    /* try { // try from 00e659f4 to 00e65b27 has its CatchHandler @ 00e65d88 */
  FUN_0121cbc8(puVar5,lVar6 + 0x10,0,0x7fffffff);
  FUN_0121cbc8(puVar3,lVar6 + 0x20,0,0x7fffffff);
  FUN_0121cbc8(puVar9,lVar6 + 0x30,0,0x7fffffff);
  local_70 = *(char **)(lVar6 + 0x40);
  local_68 = *(undefined4 *)(lVar6 + 0x48);
  FUN_00931744(puVar2 + 0x14,&local_70);
  FUN_0121cbc8(puVar8,lVar6 + 0x50,0,0x7fffffff);
  FUN_0121cbc8(puVar7,lVar6 + 0x60,0,0x7fffffff);
  local_70 = *(char **)(lVar6 + 0x70);
  local_68 = *(undefined4 *)(lVar6 + 0x78);
  FUN_00931744(puVar2 + 0x1a,&local_70);
  FUN_0121cbc8(puVar2,puVar5,0,0x7fffffff);
  FUN_0121cbc8(puVar2 + 2,puVar3,0,0x7fffffff);
  FUN_0121cbc8(puVar2 + 4,puVar9,0,0x7fffffff);
  local_70 = (char *)puVar2[0x14];
  local_68 = *(undefined4 *)(puVar2 + 0x15);
  FUN_00931744(puVar2 + 6,&local_70);
  FUN_0121cbc8(puVar2 + 8,puVar8,0,0x7fffffff);
  FUN_0121cbc8(puVar2 + 10,puVar7,0,0x7fffffff);
  local_70 = (char *)puVar2[0x1a];
  local_68 = *(undefined4 *)(puVar2 + 0x1b);
  FUN_00931744(puVar2 + 0xc,&local_70);
  local_68 = 8;
  local_70 = "presence";
                    /* try { // try from 00e65b3c to 00e65b47 has its CatchHandler @ 00e65d84 */
  FUN_0121cc9c(plVar4,&local_70);
  local_68 = 0x14;
  local_70 = "application/pidf+xml";
                    /* try { // try from 00e65b5c to 00e65b6b has its CatchHandler @ 00e65d80 */
  FUN_0121c414(auStack_80,&local_70);
  iVar1 = *(int *)(puVar2 + 0x1f);
  if (iVar1 == *(int *)((long)puVar2 + 0xfc)) {
                    /* try { // try from 00e65b80 to 00e65b8b has its CatchHandler @ 00e65d64 */
    FUN_006a80f4(puVar2 + 0x1e,(long)iVar1,0,auStack_80);
  }
  else {
    puVar3 = (undefined8 *)(puVar2[0x1e] + (long)iVar1 * 0x10);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,auStack_80);
    *(int *)(puVar2 + 0x1f) = *(int *)(puVar2 + 0x1f) + 1;
    puVar2 = (undefined8 *)*param_1;
  }
  FUN_0121c4d4(auStack_80);
  local_68 = 0x11;
  local_70 = "multipart/related";
                    /* try { // try from 00e65bdc to 00e65be7 has its CatchHandler @ 00e65d7c */
  FUN_0121c414(auStack_80,&local_70);
  iVar1 = *(int *)(puVar2 + 0x1f);
  if (iVar1 == *(int *)((long)puVar2 + 0xfc)) {
                    /* try { // try from 00e65bfc to 00e65c07 has its CatchHandler @ 00e65d60 */
    FUN_006a80f4(puVar2 + 0x1e,(long)iVar1,0,auStack_80);
  }
  else {
    puVar3 = (undefined8 *)(puVar2[0x1e] + (long)iVar1 * 0x10);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,auStack_80);
    *(int *)(puVar2 + 0x1f) = *(int *)(puVar2 + 0x1f) + 1;
    puVar2 = (undefined8 *)*param_1;
  }
  FUN_0121c4d4(auStack_80);
  local_68 = 0x14;
  local_70 = "application/rlmi+xml";
                    /* try { // try from 00e65c58 to 00e65c63 has its CatchHandler @ 00e65d78 */
  FUN_0121c414(auStack_80,&local_70);
  iVar1 = *(int *)(puVar2 + 0x1f);
  if (iVar1 == *(int *)((long)puVar2 + 0xfc)) {
                    /* try { // try from 00e65c78 to 00e65c83 has its CatchHandler @ 00e65d5c */
    FUN_006a80f4(puVar2 + 0x1e,(long)iVar1,0,auStack_80);
  }
  else {
    puVar3 = (undefined8 *)(puVar2[0x1e] + (long)iVar1 * 0x10);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,auStack_80);
    *(int *)(puVar2 + 0x1f) = *(int *)(puVar2 + 0x1f) + 1;
    puVar2 = (undefined8 *)*param_1;
  }
  FUN_0121c4d4(auStack_80);
  local_68 = 9;
  local_70 = "eventlist";
                    /* try { // try from 00e65cd4 to 00e65cdf has its CatchHandler @ 00e65d74 */
  FUN_0121c414(auStack_80,&local_70);
  iVar1 = *(int *)(puVar2 + 0x21);
  if (iVar1 == *(int *)((long)puVar2 + 0x10c)) {
                    /* try { // try from 00e65cf4 to 00e65cff has its CatchHandler @ 00e65d58 */
    FUN_006a80f4(puVar2 + 0x20,(long)iVar1,0,auStack_80);
  }
  else {
    puVar3 = (undefined8 *)(puVar2[0x20] + (long)iVar1 * 0x10);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,auStack_80);
    *(int *)(puVar2 + 0x21) = *(int *)(puVar2 + 0x21) + 1;
  }
  FUN_0121c4d4(auStack_80);
  return;
}

