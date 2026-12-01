// rea decompile_all
// name: FUN_00f3d11c
// address: 0xf3d11c
// body: available
// range: 0xf3d11c-0xf3d433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3d11c(long param_1,uint param_2)

{
  ulong *puVar1;
  void *pvVar2;
  byte local_100 [16];
  void *local_f0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_48 [16];
  void *local_38;
  undefined1 auStack_28 [8];
  
  if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3d140 to 00f3d14f has its CatchHandler @ 00f3d5cc */
    FUN_00f1c8c0(local_48,"now flush at close");
                    /* try { // try from 00f3d150 to 00f3d15b has its CatchHandler @ 00f3d584 */
    FUN_00f3ae8c(param_1,local_48);
    if ((local_48[0] & 1) != 0) {
      operator_delete(local_38);
    }
  }
                    /* try { // try from 00f3d170 to 00f3d1c7 has its CatchHandler @ 00f3d5cc */
  FUN_00f29adc(*(undefined8 *)(param_1 + 0x90));
  FUN_00f3d6e0(param_1,param_2 & 1,1);
  if ((param_2 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0x38) + 0x20))(*(long **)(param_1 + 0x38),param_1);
  }
  (**(code **)(**(long **)(param_1 + 0x30) + 0x30))();
  FUN_00f3c6e8(param_1,param_2 & 1);
  (**(code **)(**(long **)(param_1 + 0x38) + 0x28))();
                    /* try { // try from 00f3d1cc to 00f3d1d7 has its CatchHandler @ 00f3d5b4 */
  FUN_00f7c49c(auStack_28,param_1 + 0xe8);
  if (*(char *)(param_1 + 0x70) != '\0') {
                    /* try { // try from 00f3d1e8 to 00f3d1eb has its CatchHandler @ 00f3d510 */
    FUN_00f4f048(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0xb0));
    if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3d1f8 to 00f3d1ff has its CatchHandler @ 00f3d4c4 */
      FUN_00f4e508(local_b8,*(undefined8 *)(param_1 + 0xf8));
                    /* try { // try from 00f3d200 to 00f3d217 has its CatchHandler @ 00f3d4a8 */
      puVar1 = (ulong *)FUN_00f22828(local_b8,0,"close: wrote segments file \"",0x1c);
      local_90 = (void *)puVar1[2];
      uStack_98 = puVar1[1];
      local_a0 = *puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
                    /* try { // try from 00f3d230 to 00f3d243 has its CatchHandler @ 00f3d484 */
      puVar1 = (ulong *)FUN_00f1cf34(&local_a0,&DAT_00290f8a,1);
      local_70 = (void *)puVar1[2];
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
                    /* try { // try from 00f3d25c to 00f3d267 has its CatchHandler @ 00f3d44c */
      FUN_00f3ae8c(param_1,&local_80);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
    }
                    /* try { // try from 00f3d290 to 00f3d297 has its CatchHandler @ 00f3d508 */
    FUN_00f1f908(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xf8),1);
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  if (*(long **)(param_1 + 0x78) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x78) + 8))();
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3d2bc to 00f3d2c7 has its CatchHandler @ 00f3d50c */
    FUN_00f3ccfc(&local_a0,param_1);
                    /* try { // try from 00f3d2c8 to 00f3d2df has its CatchHandler @ 00f3d4ec */
    puVar1 = (ulong *)FUN_00f22828(&local_a0,0,"at close: ",10);
    local_c0 = (void *)puVar1[2];
    uStack_c8 = puVar1[1];
    local_d0 = *puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
                    /* try { // try from 00f3d2f8 to 00f3d303 has its CatchHandler @ 00f3d4c8 */
    FUN_00f3ae8c(param_1,&local_d0);
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
  }
  pvVar2 = *(void **)(param_1 + 0x90);
  if (pvVar2 != (void *)0x0) {
    FUN_00f243bc(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00f3d344 to 00f3d347 has its CatchHandler @ 00f3d5a0 */
  thunk_FUN_00f20d60(*(undefined8 *)(param_1 + 0x98));
  FUN_00f7c4a8(auStack_28);
  if (*(char *)(param_1 + 0x20) != '\0') {
                    /* try { // try from 00f3d364 to 00f3d37b has its CatchHandler @ 00f3d5cc */
    (**(code **)(**(long **)(param_1 + 0xb0) + 0x70))();
  }
  if (*(long **)(param_1 + 0xa8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xa8) + 0x28))();
    if (*(long **)(param_1 + 0xa8) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0xa8) + 8))();
    }
    *(undefined8 *)(param_1 + 0xa8) = 0;
  }
  *(undefined1 *)(param_1 + 0x21) = 1;
  FUN_00f7c49c(&local_a0,param_1 + 0xe8);
  if ((*(char *)(param_1 + 0x21) == '\0') &&
     (*(undefined1 *)(param_1 + 0x22) = 0, *(long *)(param_1 + 0x68) != 0)) {
    FUN_00f1c8c0(local_100,"hit exception while closing");
                    /* try { // try from 00f3d3f0 to 00f3d3fb has its CatchHandler @ 00f3d434 */
    FUN_00f3ae8c(param_1,local_100);
    if ((local_100[0] & 1) != 0) {
      operator_delete(local_f0);
    }
  }
                    /* try { // try from 00f3d3b4 to 00f3d3ef has its CatchHandler @ 00f3d5b8 */
  FUN_00f7c494(param_1 + 0xf0);
  FUN_00f7c4a8(&local_a0);
  return;
}

