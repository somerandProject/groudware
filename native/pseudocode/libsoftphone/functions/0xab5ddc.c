// rea decompile_all
// name: FUN_00ab5ddc
// address: 0xab5ddc
// body: available
// range: 0xab5ddc-0xab622b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab5ddc(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 char param_5)

{
  char *pcVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined8 local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  long *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  long *plStack_50;
  int local_48;
  undefined1 local_44 [4];
  char local_24 [4];
  
  local_68 = 0x2b;
  local_70 = "CallThrough triggerGsmCall to template %{}\n";
  local_24[0] = param_5;
  FUN_00652d10(&local_60,&local_70,param_4);
  plStack_50 = (long *)&DAT_002bc31a;
  if (local_60 != (long *)0x0) {
    plStack_50 = local_60;
  }
  local_48 = local_58;
                    /* try { // try from 00ab5e4c to 00ab5e53 has its CatchHandler @ 00ab62c4 */
  FUN_00c30fe4(&plStack_50);
  FUN_0121c4d4(&local_60);
  if (*(long *)(param_1 + 0xe8) == 0) {
    return;
  }
  local_80 = 0;
  local_78 = 0;
  local_48 = 0xc;
  plStack_50 = (long *)0x275be7;
                    /* try { // try from 00ab5e80 to 00ab5e9b has its CatchHandler @ 00ab6300 */
  uVar4 = FUN_0091b1b0(&local_80,&plStack_50);
  FUN_0121cbc8(uVar4,param_3,0,0x7fffffff);
  local_90 = local_84;
  local_a0 = local_94;
  local_88 = 0;
  local_84[0] = 0;
  local_98 = 0;
  local_94[0] = 0;
  if (*(int *)(param_3 + 1) == 0) {
LAB_00ab5f78:
                    /* try { // try from 00ab5f78 to 00ab5fc7 has its CatchHandler @ 00ab62c0 */
    FUN_0121cbc8(&local_90,param_3,0,0x7fffffff);
  }
  else {
    pcVar1 = "";
    if ((char *)*param_3 != (char *)0x0) {
      pcVar1 = (char *)*param_3;
    }
    if (*pcVar1 != '+') goto LAB_00ab5f78;
    local_48 = 2;
    plStack_50 = (long *)&DAT_0026cf35;
                    /* try { // try from 00ab5ef8 to 00ab5f03 has its CatchHandler @ 00ab6248 */
    FUN_0121c414(auStack_b0,&plStack_50);
    puVar3 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*param_3;
    }
    local_48 = *(int *)(param_3 + 1) + -1;
    plStack_50 = (long *)((long)puVar3 + 1);
                    /* try { // try from 00ab5f24 to 00ab5f2f has its CatchHandler @ 00ab623c */
    FUN_0121d03c(auStack_b0,&plStack_50);
    local_60 = (long *)local_54;
    local_58 = 0;
    local_54[0] = 0;
    FUN_0121c688(&local_60,auStack_b0);
    FUN_0121cd54(&local_90,&local_60,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(auStack_b0);
  }
  if (1 < *(int *)(param_3 + 1)) {
    psVar2 = (short *)&DAT_002bc31a;
    if ((short *)*param_3 != (short *)0x0) {
      psVar2 = (short *)*param_3;
    }
    if (*psVar2 == 0x3030) {
      local_48 = 1;
      plStack_50 = (long *)&DAT_002a1f58;
                    /* try { // try from 00ab61ac to 00ab61b7 has its CatchHandler @ 00ab6238 */
      FUN_0121c414(auStack_c0,&plStack_50);
      puVar3 = &DAT_002bc31a;
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*param_3;
      }
      local_48 = *(int *)(param_3 + 1) + -2;
      plStack_50 = (long *)((long)puVar3 + 2);
                    /* try { // try from 00ab61d8 to 00ab61e3 has its CatchHandler @ 00ab622c */
      FUN_0121d03c(auStack_c0,&plStack_50);
      local_60 = (long *)local_54;
      local_58 = 0;
      local_54[0] = 0;
      FUN_0121c688(&local_60,auStack_c0);
      FUN_0121cd54(&local_a0,&local_60,0,0x7fffffff);
      FUN_0121c4d4(&local_60);
      FUN_0121c4d4(auStack_c0);
      goto LAB_00ab5fc8;
    }
  }
  FUN_0121cbc8(&local_a0,param_3,0,0x7fffffff);
LAB_00ab5fc8:
  local_48 = 0x14;
  plStack_50 = (long *)0x291068;
                    /* try { // try from 00ab5fdc to 00ab5ff7 has its CatchHandler @ 00ab62dc */
  uVar4 = FUN_0091b1b0(&local_80,&plStack_50);
  FUN_0121cbc8(uVar4,&local_90,0,0x7fffffff);
  local_48 = 0x14;
  plStack_50 = (long *)0x2ab157;
                    /* try { // try from 00ab600c to 00ab6027 has its CatchHandler @ 00ab62d8 */
  uVar4 = FUN_0091b1b0(&local_80,&plStack_50);
  FUN_0121cbc8(uVar4,&local_a0,0,0x7fffffff);
                    /* try { // try from 00ab6028 to 00ab603b has its CatchHandler @ 00ab62bc */
  FUN_00bb8818(auStack_d0,param_4,param_2,&local_80);
  local_68 = 0x42;
  local_70 = "CallThrough triggerGsmCall to number %{}, immediate=%{}, cb ready\n";
                    /* try { // try from 00ab6050 to 00ab6063 has its CatchHandler @ 00ab62ac */
  FUN_00ab669c(&local_60,&local_70,auStack_d0,local_24);
  plStack_50 = (long *)&DAT_002bc31a;
  if (local_60 != (long *)0x0) {
    plStack_50 = local_60;
  }
  local_48 = local_58;
                    /* try { // try from 00ab607c to 00ab6083 has its CatchHandler @ 00ab629c */
  FUN_00c30fe4(&plStack_50);
  FUN_0121c4d4(&local_60);
  if (local_24[0] == '\0') {
    plStack_50 = (long *)CONCAT71(plStack_50._1_7_,1);
                    /* try { // try from 00ab6104 to 00ab6113 has its CatchHandler @ 00ab6280 */
    FUN_00ab6358(&local_60,param_1 + 0xc0,&plStack_50,auStack_d0);
    plStack_50 = local_60;
    local_60 = (long *)0x0;
                    /* try { // try from 00ab6120 to 00ab6137 has its CatchHandler @ 00ab624c */
    FUN_0130ac14(&plStack_50,0,0,0,0);
    if (plStack_50 != (long *)0x0) {
      (**(code **)(*plStack_50 + 8))();
    }
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
  }
  else {
                    /* try { // try from 00ab6094 to 00ab60a7 has its CatchHandler @ 00ab6298 */
    FUN_0121c350(auStack_e0,auStack_d0,0,0x7fffffff);
    plStack_50 = (long *)local_44;
    puVar5 = *(undefined8 **)(param_1 + 0xe8);
    local_48 = 0;
    local_44[0] = 0;
    FUN_0121c688(&plStack_50,auStack_e0);
                    /* try { // try from 00ab60d4 to 00ab60e3 has its CatchHandler @ 00ab6284 */
    (**(code **)*puVar5)(puVar5,1,&plStack_50);
    FUN_0121c4d4(&plStack_50);
    FUN_0121c4d4(auStack_e0);
  }
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_90);
  FUN_007f4930(&local_80);
  return;
}

