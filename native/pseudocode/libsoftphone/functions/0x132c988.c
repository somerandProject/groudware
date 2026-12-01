// rea decompile_all
// name: FUN_0132c988
// address: 0x132c988
// body: available
// range: 0x132c988-0x132cc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132c988(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_138 [8];
  undefined8 *local_130;
  undefined1 auStack_120 [16];
  undefined *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  undefined **ppuStack_98;
  undefined **local_90;
  undefined8 *local_88;
  undefined **local_80;
  long local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined **local_60;
  long local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  if (((DAT_014ac788 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_014ac788), iVar1 != 0)) {
    local_a8 = 0x2e;
    local_b0 = "[\\p{InCombiningDiacriticalMarks}\\p{Lm}\\p{Sk}]+";
                    /* try { // try from 0132cbc0 to 0132cbcb has its CatchHandler @ 0132ccc0 */
    FUN_006590c0(&local_a0,&local_b0);
                    /* try { // try from 0132cbcc to 0132cbdf has its CatchHandler @ 0132cca4 */
    FUN_0132e1c4(&DAT_014ac760,&local_a0);
    local_90 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_80);
    __cxa_atexit(&LAB_0132cd4c,&DAT_014ac760,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_014ac788);
  }
  if (((DAT_014ac7c0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_014ac7c0), iVar1 != 0)) {
    local_b8 = 0;
    local_c0 = &DAT_002bc31a;
                    /* try { // try from 0132cc54 to 0132cc63 has its CatchHandler @ 0132cc94 */
    FUN_006590c0(&DAT_014ac790,&local_c0);
    __cxa_atexit(&LAB_0064ef4c,&DAT_014ac790,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_014ac7c0);
  }
  FUN_0132cebc(&local_a0,(long)param_2 + *(long *)(*param_2 + -0x20),&DAT_014aca18);
                    /* try { // try from 0132c9e4 to 0132c9ef has its CatchHandler @ 0132cd18 */
  FUN_00655d98(&local_d0,&local_a0);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  local_e0 = &DAT_00277a4e;
  local_d8 = 2;
  local_f0 = &DAT_002bec4c;
  local_e8 = 1;
                    /* try { // try from 0132ca2c to 0132ca3b has its CatchHandler @ 0132cd14 */
  uVar2 = FUN_0121d5e4(&local_d0,&local_e0,&local_f0);
  local_f8 = 2;
  local_108 = 1;
  local_100 = &DAT_002b6231;
  local_110 = &DAT_002bbe58;
                    /* try { // try from 0132ca5c to 0132ca7b has its CatchHandler @ 0132cd38 */
  uVar2 = FUN_0121d5e4(uVar2,&local_100,&local_110);
  FUN_0121cbc8(&local_d0,uVar2,0,0x7fffffff);
  local_70 = &DAT_002bc31a;
  if (local_d0 != (undefined4 *)0x0) {
    local_70 = local_d0;
  }
  local_68 = local_c8;
                    /* try { // try from 0132ca9c to 0132caa7 has its CatchHandler @ 0132cd10 */
  uVar2 = FUN_012cc900(&local_70);
  local_50 = 0;
  local_48 = 0;
  local_60 = &PTR_FUN_013a97c0;
  local_58 = 0;
                    /* try { // try from 0132cabc to 0132cacb has its CatchHandler @ 0132cd00 */
  FUN_0126c7c8(&local_60,uVar2,&local_50,3);
  local_60 = &PTR_FUN_013a9c00;
  local_88 = &DAT_014a30c8;
  local_78 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_80 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_60);
  local_a0 = &PTR_LAB_013a9b88;
  ppuStack_98 = &PTR_LAB_013a9bb8;
  local_90 = &PTR_LAB_013a9be0;
                    /* try { // try from 0132cb28 to 0132cb37 has its CatchHandler @ 0132ccec */
  FUN_0132e404(auStack_138,&DAT_014ac760,&ppuStack_98);
                    /* try { // try from 0132cb38 to 0132cb4f has its CatchHandler @ 0132ccd8 */
  FUN_0132f300(param_1,auStack_138,&DAT_014ac790);
  local_130 = &DAT_013a97e0;
  FUN_0126cb58(auStack_120);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  FUN_0121c4d4(&local_d0);
  return;
}

