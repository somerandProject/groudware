// rea decompile_all
// name: FUN_00a0d65c
// address: 0xa0d65c
// body: available
// range: 0xa0d65c-0xa0d8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0d65c(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  ulong uVar5;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  int *local_a0;
  int local_98;
  void *local_90;
  undefined4 local_88;
  int local_84;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  local_80 = (undefined4 *)local_74;
  local_78 = 0;
  local_74[0] = 0;
  if (*(char *)(param_2 + 0x27) == '\0') {
    local_70 = (undefined4 *)((long)&local_68 + 4);
    uVar5 = param_2 + 7U & 0xfffffffffffffff8;
    local_68 = 0;
    local_58 = 0x14;
    local_60 = &DAT_0028453b;
                    /* try { // try from 00a0d6cc to 00a0d6e3 has its CatchHandler @ 00a0d8fc */
    FUN_0092833c(&local_70,&local_60,uVar5,uVar5 + 8,uVar5 + 0x10);
    FUN_0117dc58(&local_70,&local_60);
    FUN_0121cd54(&local_80,&local_70,0,0x7fffffff);
    FUN_0121c4d4(&local_70);
  }
                    /* try { // try from 00a0d710 to 00a0d717 has its CatchHandler @ 00a0d90c */
  FUN_009ccf80(&local_90,*(undefined8 *)(DAT_014693a0 + 0x128));
                    /* try { // try from 00a0d728 to 00a0d753 has its CatchHandler @ 00a0d914 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0xb0) + 0x18))(&local_70);
  local_60 = local_70;
  local_70 = (undefined4 *)0x0;
  local_58 = (undefined4)local_68;
  local_68 = local_68 & 0xffffffff00000000;
  FUN_0121c414(&local_a0,&local_60);
  if (local_98 == 4) {
    piVar1 = &DAT_002bc31a;
    if (local_a0 != (int *)0x0) {
      piVar1 = local_a0;
    }
    iVar2 = *piVar1;
    FUN_0121c4d4(&local_a0);
    if (iVar2 == 0x656e6f6e) {
      local_110 = "REGISTER";
      local_108 = 8;
      local_120 = "X-Location";
      local_118 = 10;
                    /* try { // try from 00a0d874 to 00a0d87f has its CatchHandler @ 00a0d8f0 */
      FUN_00de8b44(*(undefined8 *)(param_1 + 0xc00),&local_110,&local_120);
      local_130 = "REGISTER";
      local_128 = 8;
      local_140 = "X-Location";
      local_138 = 10;
                    /* try { // try from 00a0d894 to 00a0d89f has its CatchHandler @ 00a0d8ec */
      FUN_00de8b44(*(undefined8 *)(param_1 + 0xc00),&local_130,&local_140);
      uVar4 = local_c8;
      goto LAB_00a0d8a0;
    }
    cVar3 = *(char *)(param_2 + 0x27);
    uVar4 = local_c8;
    local_c8 = local_78;
  }
  else {
    FUN_0121c4d4(&local_a0);
    cVar3 = *(char *)(param_2 + 0x27);
    uVar4 = local_c8;
    local_c8 = local_78;
  }
  local_78 = local_c8;
  if (cVar3 == '\0') {
    local_d0 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_d0 = local_80;
    }
    local_b0 = "REGISTER";
    local_a8 = 8;
    local_c0 = "X-Location";
    local_b8 = 10;
                    /* try { // try from 00a0d7f8 to 00a0d807 has its CatchHandler @ 00a0d8f8 */
    FUN_00de82ec(*(undefined8 *)(param_1 + 0xc00),&local_b0,&local_c0,&local_d0);
    local_e0 = "REGISTER";
    local_d8 = 8;
    local_f0 = "X-Location";
    local_e8 = 10;
    local_100 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_100 = local_80;
    }
    local_f8 = local_78;
                    /* try { // try from 00a0d834 to 00a0d843 has its CatchHandler @ 00a0d8f4 */
    FUN_00de82ec(*(undefined8 *)(param_1 + 0xc00),&local_e0,&local_f0,&local_100);
    uVar4 = local_c8;
  }
LAB_00a0d8a0:
  local_c8 = uVar4;
  local_88 = 0;
  if (local_84 != 0) {
    memset(local_90,0,(long)local_84 << 2);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  FUN_0121c4d4(&local_80);
  return;
}

