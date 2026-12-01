// rea decompile_all
// name: FUN_00af718c
// address: 0xaf718c
// body: available
// range: 0xaf718c-0xaf73e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af718c(undefined8 *param_1,long param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  char *pcVar7;
  char *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [16];
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [32];
  char *local_60;
  undefined4 local_58;
  
  FUN_0122c3d4(auStack_90,param_2);
  local_a0 = "soap:Body";
  local_98 = 9;
                    /* try { // try from 00af71e0 to 00af71eb has its CatchHandler @ 00af7444 */
  lVar2 = FUN_0081a9b4(auStack_80,&local_a0);
  local_58 = *(undefined4 *)(param_3 + 1);
  local_60 = "";
  if ((char *)*param_3 != (char *)0x0) {
    local_60 = (char *)*param_3;
  }
                    /* try { // try from 00af7210 to 00af7217 has its CatchHandler @ 00af7440 */
  local_f0 = (char *)FUN_0121b4a8(&local_60);
                    /* try { // try from 00af7220 to 00af722b has its CatchHandler @ 00af740c */
  FUN_0122afdc(lVar2 + 0x10,&local_f0);
  if (*(int *)(local_f0 + -4) != 0) {
    pcVar7 = local_f0 + -8;
    iVar1 = FUN_013a0a00(0xffffffff,pcVar7);
    if (iVar1 == 1) {
      operator_delete__(pcVar7);
    }
  }
  local_b0 = "soap:Body";
  local_a8 = 9;
                    /* try { // try from 00af7264 to 00af726f has its CatchHandler @ 00af7408 */
  lVar2 = FUN_0081a9b4(auStack_80,&local_b0);
  local_b8 = 5;
  local_c0 = "xmlns";
                    /* try { // try from 00af7290 to 00af72bb has its CatchHandler @ 00af7448 */
  lVar2 = FUN_008ad5b4(**(long **)(lVar2 + 0x10) + 0x20,&local_c0);
  local_58 = *(undefined4 *)(param_2 + 0x38);
  local_60 = "";
  if (*(char **)(param_2 + 0x30) != (char *)0x0) {
    local_60 = *(char **)(param_2 + 0x30);
  }
  uVar3 = FUN_0121b4a8(&local_60);
  lVar5 = *(long *)(lVar2 + 8);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (0 < (int)param_4[1]) {
    lVar5 = 0;
    lVar2 = 0;
    do {
      local_d0 = "soap:Body";
      local_c8 = 9;
                    /* try { // try from 00af730c to 00af732f has its CatchHandler @ 00af744c */
      lVar4 = FUN_0081a9b4(auStack_80,&local_d0);
      FUN_0122b374(**(long **)(lVar4 + 0x10) + 0x10,*param_4 + lVar5);
      lVar2 = lVar2 + 1;
      lVar5 = lVar5 + 0x30;
    } while (lVar2 < (int)param_4[1]);
  }
  local_58 = 0x27;
  local_60 = "<?xml version=\"1.0\" encoding=\"utf-8\"?>\n";
                    /* try { // try from 00af7358 to 00af7363 has its CatchHandler @ 00af7404 */
  FUN_0121c414(auStack_e0,&local_60);
                    /* try { // try from 00af7364 to 00af736f has its CatchHandler @ 00af73f4 */
  FUN_0122c814(&local_f0,auStack_90);
  local_60 = "";
  if (local_f0 != (char *)0x0) {
    local_60 = local_f0;
  }
  local_58 = local_e8;
                    /* try { // try from 00af7388 to 00af7393 has its CatchHandler @ 00af73e4 */
  FUN_0121d03c(auStack_e0,&local_60);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,auStack_e0);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(auStack_e0);
  FUN_0122c6f4(auStack_90);
  return;
}

