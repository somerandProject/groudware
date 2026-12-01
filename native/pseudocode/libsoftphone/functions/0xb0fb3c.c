// rea decompile_all
// name: FUN_00b0fb3c
// address: 0xb0fb3c
// body: available
// range: 0xb0fb3c-0xb0fe0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0fb3c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [40];
  undefined1 auStack_b8 [16];
  undefined4 *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  param_1[0xd] = (undefined1 *)((long)param_1 + 0x74);
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0x84) = 0;
  param_1[0xf] = (undefined1 *)((long)param_1 + 0x84);
  *param_1 = param_3;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 0;
  param_1[0x11] = (undefined1 *)((long)param_1 + 0x94);
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  param_1[0x15] = (undefined1 *)((long)param_1 + 0xb4);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  param_1[0x13] = (undefined1 *)((long)param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
                    /* try { // try from 00b0fbe4 to 00b0fbef has its CatchHandler @ 00b10090 */
  FUN_00a11ae8(param_1 + 0x17);
  param_1[0x259] = 0;
  param_1[0x260] = 0;
  param_1[0x24e] = 0;
  param_1[0x24d] = 0;
  param_1[0x250] = 0;
  param_1[0x24f] = 0;
  *(undefined8 *)((long)param_1 + 0x128f) = 0;
  *(undefined8 *)((long)param_1 + 0x1287) = 0;
  param_1[0x254] = 0;
  param_1[0x253] = 0;
  param_1[0x256] = 0;
  param_1[0x255] = 0;
  param_1[0x242] = 0;
  param_1[0x241] = 0;
  param_1[0x244] = 0;
  param_1[0x243] = 0;
  *(undefined8 *)((long)param_1 + 0x12bf) = 0;
  *(undefined8 *)((long)param_1 + 0x12b7) = 0;
  param_1[0x246] = 0;
  param_1[0x245] = 0;
  param_1[0x248] = 0;
  param_1[0x247] = 0;
  param_1[0x25f] = (long)param_1 + 0x1304;
  param_1[0x24a] = 0;
  param_1[0x249] = 0;
  *(undefined8 *)((long)param_1 + 0x125f) = 0;
  *(undefined8 *)((long)param_1 + 0x1257) = 0;
  param_1[0x25a] = 0x7fffffffffffffff;
  param_1[0x25c] = 0;
  param_1[0x25b] = 0;
  param_1[0x25e] = 0;
  param_1[0x25d] = 0;
  param_1[0x261] = (long)param_1 + 0x1314;
  param_1[0x262] = 0;
  param_1[0x263] = 0;
  *(undefined1 *)((long)param_1 + 0x132c) = 0;
  param_1[0x264] = (undefined1 *)((long)param_1 + 0x132c);
  *(undefined4 *)(param_1 + 0x265) = 0;
  param_1[0x267] = 0;
  param_1[0x266] = 0;
  param_1[0x269] = 0;
  param_1[0x268] = 0;
  param_1[0x26b] = 0;
  param_1[0x26a] = 0;
  param_1[0x26d] = 0;
  param_1[0x26c] = 0;
                    /* try { // try from 00b0fcac to 00b0fcb7 has its CatchHandler @ 00b10088 */
  FUN_009f4f1c(&local_a8,param_1 + 0x17);
  local_f0 = &DAT_002bc31a;
  if (local_a8 != (undefined4 *)0x0) {
    local_f0 = local_a8;
  }
  local_e8 = local_a0;
                    /* try { // try from 00b0fcd8 to 00b0fce7 has its CatchHandler @ 00b10080 */
  FUN_010a4c58(auStack_e0,&local_f0,0x1386);
  local_90 = 0x17;
  local_98 = "USING SIPIS SERVER %{}\n";
                    /* try { // try from 00b0fcfc to 00b0fd0b has its CatchHandler @ 00b0fe48 */
  FUN_00b15e2c(&local_88,&local_98,auStack_e0);
  local_78 = &DAT_002bc31a;
  if (local_88 != (undefined4 *)0x0) {
    local_78 = local_88;
  }
  local_70 = local_80;
                    /* try { // try from 00b0fd24 to 00b0fd2b has its CatchHandler @ 00b0fe38 */
  FUN_00c30fe4(&local_78);
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00b0fd34 to 00b0fd3b has its CatchHandler @ 00b0fe34 */
  puVar2 = operator_new(0x88);
                    /* try { // try from 00b0fd44 to 00b0fd4f has its CatchHandler @ 00b0fe24 */
  FUN_00b55ebc(puVar2,*param_1,param_4,auStack_e0);
  *puVar2 = &PTR_FUN_013d9698;
                    /* try { // try from 00b0fd5c to 00b0fd63 has its CatchHandler @ 00b0fe14 */
  puVar3 = operator_new(0x18);
  plVar4 = (long *)param_1[0x268];
  puVar3[2] = puVar2;
  param_1[0x267] = puVar2;
  *puVar3 = &PTR_LAB_013d96c0;
  puVar3[1] = 0x100000001;
  param_1[0x268] = puVar3;
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00b0fda8 to 00b0fdaf has its CatchHandler @ 00b0fe10 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(&local_a8);
  return;
}

