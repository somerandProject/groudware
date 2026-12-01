// rea decompile_all
// name: FUN_0067c188
// address: 0x67c188
// body: available
// range: 0x67c188-0x67c3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067c188(undefined8 *param_1,long param_2)

{
  undefined ***pppuVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined **local_c0;
  undefined **ppuStack_b8;
  undefined8 local_b0;
  undefined7 local_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined1 uStack_99;
  undefined7 uStack_98;
  char local_91;
  undefined **local_88;
  undefined **local_80 [5];
  undefined8 local_58;
  
  FUN_006522f0(&local_c0,&DAT_014275a8);
  lVar2 = CONCAT17(uStack_a1,local_a8);
  param_1[9] = &DAT_013a97e0;
  param_1[10] = ppuStack_b8;
  param_1[0xc] = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  local_c0 = (undefined **)&DAT_013a97e0;
  param_1[0xb] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_b0);
  *param_1 = &PTR_LAB_013accc0;
  puVar3 = param_1 + 9;
  *puVar3 = &PTR_LAB_013acce8;
  param_1[1] = puVar3;
  param_1[2] = &DAT_014275f8;
  param_1[3] = puVar3;
  param_1[5] = puVar3;
  param_1[4] = &DAT_01427640;
  param_1[7] = puVar3;
  param_1[6] = &DAT_01427688;
  param_1[8] = &DAT_014276d0;
                    /* try { // try from 0067c268 to 0067c27b has its CatchHandler @ 0067c418 */
  FUN_0067d75c(param_1 + 1,param_2);
  FUN_0067d9d8(param_1 + 3,param_2 + 0x10);
                    /* try { // try from 0067c280 to 0067c287 has its CatchHandler @ 0067c414 */
  FUN_0067be34(&local_c0,param_2 + 0x28);
                    /* try { // try from 0067c288 to 0067c297 has its CatchHandler @ 0067c400 */
  FUN_0067e3c0(param_1 + 5,&local_c0);
  ppuStack_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a8);
  if (*(char *)(param_2 + 0x4f) == '\0') {
    local_80[4] = *(undefined ***)(param_2 + 0x38);
    local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)(param_2 + 0x40));
                    /* try { // try from 0067c2e0 to 0067c2ef has its CatchHandler @ 0067c3d0 */
    FUN_0065bc5c(&local_88,local_80 + 4);
    uStack_98 = 0;
    local_b0 = *(undefined8 *)((long)local_80 + (long)local_88[-3]);
    lVar2 = *(long *)((long)local_80 + (long)(local_88[-3] + 0x10));
    uStack_a0 = (undefined7)lVar2;
    uStack_99 = (undefined1)((ulong)lVar2 >> 0x38);
    if (lVar2 != 0) {
      *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
    }
    local_a8 = 0x13a97c0;
    uStack_a1 = 0;
    local_c0 = &PTR_LAB_013aa860;
    ppuStack_b8 = &PTR_LAB_013aa888;
    local_91 = '\0';
    local_80[0] = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(local_80 + 2);
  }
  else {
    local_91 = '\x01';
    uStack_99 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    ppuStack_b8 = (undefined **)0x0;
    local_c0 = (undefined **)0x0;
    local_a8 = 0;
    uStack_a1 = 0;
    local_b0 = 0;
  }
  local_80[4] = &PTR_FUN_013a97c0;
  local_58 = 0;
  local_80[2] = &PTR_FUN_013a97c0;
  local_80[3] = (undefined **)0x0;
  local_80[1] = (undefined **)&DAT_01423480;
  FUN_0126cb58(local_80 + 4);
  pppuVar1 = &local_c0;
  if (local_91 != '\0') {
    pppuVar1 = &local_88;
  }
  local_88 = &PTR_LAB_013aa860;
  local_80[0] = &PTR_LAB_013aa888;
                    /* try { // try from 0067c388 to 0067c38f has its CatchHandler @ 0067c3d4 */
  FUN_0067e5ec(param_1 + 7,pppuVar1);
  local_80[0] = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_80 + 2);
  if (local_91 == '\0') {
    (*(code *)*local_c0)(&local_c0);
  }
  return;
}

