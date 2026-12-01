// rea decompile_all
// name: FUN_0067bb40
// address: 0x67bb40
// body: available
// range: 0x67bb40-0x67bde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067bb40(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined **local_e0;
  undefined8 local_d8;
  undefined7 uStack_d0;
  undefined1 uStack_c9;
  undefined7 local_c8;
  undefined1 uStack_c1;
  undefined **local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  long local_a8;
  undefined **local_a0;
  undefined ***local_98;
  long *local_90;
  undefined **local_88 [3];
  undefined1 local_70 [16];
  
  FUN_006522f0(&local_a0,&DAT_01427288);
  param_1[0xd] = &DAT_013a97e0;
  param_1[0xe] = local_98;
  param_1[0x10] = local_88[0];
  if (local_88[0] != (undefined **)0x0) {
    *(int *)((long)local_88[0] + 4) = *(int *)((long)local_88[0] + 4) + 1;
  }
  local_a0 = (undefined **)&DAT_013a97e0;
  param_1[0xf] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_90);
  *param_1 = &PTR_LAB_013acb68;
  puVar2 = param_1 + 0xd;
  *puVar2 = &PTR_LAB_013acb90;
  param_1[2] = &DAT_014272d8;
  param_1[1] = puVar2;
  param_1[3] = puVar2;
  param_1[4] = &DAT_01427320;
  param_1[5] = puVar2;
  param_1[7] = puVar2;
  param_1[6] = &DAT_01427368;
  param_1[9] = puVar2;
  param_1[0xb] = puVar2;
  param_1[8] = &DAT_014273b0;
  param_1[10] = &DAT_014273f8;
  param_1[0xc] = &DAT_01427440;
                    /* try { // try from 0067bc4c to 0067bc77 has its CatchHandler @ 0067be1c */
  FUN_0067d9d8(param_1 + 1,param_2);
  FUN_0067d9d8(param_1 + 3,param_2 + 0x18);
  FUN_0067d9d8(param_1 + 5,param_2 + 0x30);
  FUN_0067d75c(param_1 + 7,param_2 + 0x48);
  if (*(char *)(param_2 + 0x87) == '\0') {
                    /* try { // try from 0067bc80 to 0067bc8f has its CatchHandler @ 0067be04 */
    FUN_006522f0(&local_e0,&DAT_014271f0);
    lVar1 = CONCAT17(uStack_c1,local_c8);
    local_88[1] = (undefined **)local_d8;
    if (lVar1 != 0) {
      *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
    }
    local_88[2] = &PTR_FUN_013a97c0;
    local_e0 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&uStack_d0);
    local_a0 = &PTR_LAB_013acb18;
    local_90 = &DAT_01427240;
    local_88[0] = &PTR_LAB_013acb40;
    local_98 = local_88;
                    /* try { // try from 0067bcf0 to 0067bcf7 has its CatchHandler @ 0067bdf0 */
    FUN_0067d75c(&local_98,param_2 + 0x70);
                    /* try { // try from 0067bcf8 to 0067bd07 has its CatchHandler @ 0067bde4 */
    FUN_0067dd18(param_1 + 9,&local_a0);
    local_88[0] = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(local_88 + 2);
  }
                    /* try { // try from 0067bd18 to 0067bd23 has its CatchHandler @ 0067be18 */
  FUN_0067b774(&local_a0,param_2 + 0x88);
  local_b8 = *(undefined8 *)((long)&local_98 + (long)local_a0[-3]);
  local_a8 = *(long *)((long)local_88 + (long)local_a0[-3]);
  if (local_a8 != 0) {
    *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
  }
  local_b0 = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_a0,&PTR_PTR_013acad8);
  local_88[1] = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_70);
  local_d8 = 0;
  uStack_d0 = 0;
  uStack_c9 = 0;
  local_c8 = 0;
  uStack_c1 = 1;
  local_e0 = &PTR_FUN_013aca98;
  local_c0 = &PTR_LAB_013acac0;
                    /* try { // try from 0067bd98 to 0067bda7 has its CatchHandler @ 0067be08 */
  FUN_0067df44(param_1 + 0xb,&local_e0);
  FUN_012c2f94(&local_e0,&PTR_PTR_013acad8);
  local_c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b0);
  return;
}

