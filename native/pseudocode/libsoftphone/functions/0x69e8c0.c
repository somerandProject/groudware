// rea decompile_all
// name: FUN_0069e8c0
// address: 0x69e8c0
// body: available
// range: 0x69e8c0-0x69eceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069e8c0(undefined8 *param_1,long param_2)

{
  char cVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  long local_1e0 [3];
  undefined8 auStack_1c8 [4];
  undefined8 *local_1a8;
  undefined1 auStack_198 [16];
  long local_188 [3];
  undefined8 auStack_170 [8];
  undefined8 *local_130;
  undefined1 auStack_120 [16];
  long local_110 [3];
  undefined8 auStack_f8 [4];
  undefined8 *local_d8;
  undefined1 auStack_c8 [16];
  long local_b8 [3];
  undefined8 auStack_a0 [8];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_0069ed84(local_b8,param_2 + 8);
                    /* try { // try from 0069e8f0 to 0069e8f7 has its CatchHandler @ 0069ed60 */
  FUN_0069ee60(local_110,param_2 + 0x18);
                    /* try { // try from 0069e8fc to 0069e903 has its CatchHandler @ 0069ed40 */
  FUN_0069ed84(local_188,param_2 + 0x28);
                    /* try { // try from 0069e908 to 0069e90f has its CatchHandler @ 0069ed20 */
  FUN_0069ee60(local_1e0,param_2 + 0x38);
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
  *(undefined1 *)((long)param_1 + 0x6f) = 1;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
  *(undefined1 *)((long)param_1 + 0xaf) = 1;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0xd7) = 0;
  *(undefined8 *)((long)param_1 + 0xcf) = 0;
  *(undefined1 *)((long)param_1 + 0xdf) = 1;
  pcVar2 = *(char **)((long)auStack_a0 + *(long *)(local_b8[0] + -0x18));
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
                    /* try { // try from 0069e970 to 0069e97b has its CatchHandler @ 0069ecf8 */
    FUN_0069b7a4(&local_218,local_b8);
    cVar1 = *(char *)((long)param_1 + 0x3f);
    puVar3 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
    puVar3[2] = local_208;
    puVar3[1] = uStack_210;
    *puVar3 = local_218;
    if (cVar1 == '\0') {
      FUN_0121cd54(puVar3 + 3,auStack_200,0,0x7fffffff);
      FUN_0121cd54(puVar3 + 5,auStack_1f0,0,0x7fffffff);
    }
    else {
      *(undefined4 *)(puVar3 + 4) = 0;
      *(undefined1 *)((long)puVar3 + 0x24U) = 0;
      puVar3[3] = (undefined1 *)((long)puVar3 + 0x24U);
      FUN_0121c688(puVar3 + 3,auStack_200);
      *(undefined1 *)((long)puVar3 + 0x34U) = 0;
      puVar3[5] = (undefined1 *)((long)puVar3 + 0x34U);
      *(undefined4 *)(puVar3 + 6) = 0;
      FUN_0121c688(puVar3 + 5,auStack_1f0);
      *(undefined1 *)((long)param_1 + 0x3f) = 0;
    }
    FUN_0121c4d4(auStack_1f0);
    FUN_0121c4d4(auStack_200);
  }
  pcVar2 = *(char **)((long)auStack_f8 + *(long *)(local_110[0] + -0x18));
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
                    /* try { // try from 0069ea3c to 0069ea47 has its CatchHandler @ 0069ecf4 */
    FUN_0069d358(&local_218,local_110);
    puVar3 = (undefined8 *)((long)param_1 + 0x47U & 0xfffffffffffffff8);
    if (*(char *)((long)param_1 + 0x6f) == '\0') {
      *puVar3 = local_218;
      FUN_0121cd54(puVar3 + 1,&uStack_210,0,0x7fffffff);
      FUN_0121cd54(puVar3 + 3,auStack_200,0,0x7fffffff);
    }
    else {
      *(undefined4 *)(puVar3 + 2) = 0;
      *puVar3 = local_218;
      *(undefined1 *)((long)puVar3 + 0x14U) = 0;
      puVar3[1] = (undefined1 *)((long)puVar3 + 0x14U);
      FUN_0121c688(puVar3 + 1,&uStack_210);
      *(undefined1 *)((long)puVar3 + 0x24U) = 0;
      puVar3[3] = (undefined1 *)((long)puVar3 + 0x24U);
      *(undefined4 *)(puVar3 + 4) = 0;
      FUN_0121c688(puVar3 + 3,auStack_200);
      *(undefined1 *)((long)param_1 + 0x6f) = 0;
    }
    FUN_0121c4d4(auStack_200);
    FUN_0121c4d4(&uStack_210);
  }
  pcVar2 = *(char **)((long)auStack_170 + *(long *)(local_188[0] + -0x18));
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
                    /* try { // try from 0069eb10 to 0069eb1b has its CatchHandler @ 0069ecf0 */
    FUN_0069b7a4(&local_218,local_188);
    cVar1 = *(char *)((long)param_1 + 0xaf);
    puVar3 = (undefined8 *)((long)param_1 + 0x77U & 0xfffffffffffffff8);
    puVar3[2] = local_208;
    puVar3[1] = uStack_210;
    *puVar3 = local_218;
    if (cVar1 == '\0') {
      FUN_0121cd54(puVar3 + 3,auStack_200,0,0x7fffffff);
      FUN_0121cd54(puVar3 + 5,auStack_1f0,0,0x7fffffff);
    }
    else {
      *(undefined4 *)(puVar3 + 4) = 0;
      *(undefined1 *)((long)puVar3 + 0x24U) = 0;
      puVar3[3] = (undefined1 *)((long)puVar3 + 0x24U);
      FUN_0121c688(puVar3 + 3,auStack_200);
      *(undefined1 *)((long)puVar3 + 0x34U) = 0;
      puVar3[5] = (undefined1 *)((long)puVar3 + 0x34U);
      *(undefined4 *)(puVar3 + 6) = 0;
      FUN_0121c688(puVar3 + 5,auStack_1f0);
      *(undefined1 *)((long)param_1 + 0xaf) = 0;
    }
    FUN_0121c4d4(auStack_1f0);
    FUN_0121c4d4(auStack_200);
  }
  pcVar2 = *(char **)((long)auStack_1c8 + *(long *)(local_1e0[0] + -0x18));
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
                    /* try { // try from 0069ebdc to 0069ebe7 has its CatchHandler @ 0069ecec */
    FUN_0069d358(&local_218,local_1e0);
    puVar3 = (undefined8 *)((long)param_1 + 0xb7U & 0xfffffffffffffff8);
    if (*(char *)((long)param_1 + 0xdf) == '\0') {
      *puVar3 = local_218;
      FUN_0121cd54(puVar3 + 1,&uStack_210,0,0x7fffffff);
      FUN_0121cd54(puVar3 + 3,auStack_200,0,0x7fffffff);
    }
    else {
      *(undefined4 *)(puVar3 + 2) = 0;
      *puVar3 = local_218;
      *(undefined1 *)((long)puVar3 + 0x14U) = 0;
      puVar3[1] = (undefined1 *)((long)puVar3 + 0x14U);
      FUN_0121c688(puVar3 + 1,&uStack_210);
      *(undefined1 *)((long)puVar3 + 0x24U) = 0;
      puVar3[3] = (undefined1 *)((long)puVar3 + 0x24U);
      *(undefined4 *)(puVar3 + 4) = 0;
      FUN_0121c688(puVar3 + 3,auStack_200);
      *(undefined1 *)((long)param_1 + 0xdf) = 0;
    }
    FUN_0121c4d4(auStack_200);
    FUN_0121c4d4(&uStack_210);
  }
  local_1a8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_198);
  local_130 = &DAT_013a97e0;
  FUN_0126cb58(auStack_120);
  local_d8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c8);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

