// rea decompile_all
// name: FUN_00c20940
// address: 0xc20940
// body: available
// range: 0xc20940-0xc20b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c20940(undefined **param_1,undefined8 param_2,undefined *param_3,undefined8 param_4,
                 undefined *param_5,undefined *param_6,undefined *param_7)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined **local_e0;
  undefined **ppuStack_d8;
  code *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined3 uStack_bc;
  long *local_b8;
  undefined **local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined3 uStack_8c;
  undefined8 local_88;
  undefined **local_80;
  undefined **local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  long *local_38;
  
  FUN_00c27df0();
  param_1[6] = param_3;
  *param_1 = (undefined *)&PTR_FUN_013deae0;
                    /* try { // try from 00c2098c to 00c20997 has its CatchHandler @ 00c20bb8 */
  FUN_00c20bfc(param_1 + 7,param_4);
  param_1[10] = param_5;
  param_1[0xb] = param_6;
  local_e0 = &PTR_LAB_013deb38;
  param_1[0xc] = param_7;
  param_1[0xe] = (undefined *)0x0;
  param_1[0xd] = (undefined *)0x0;
  param_1[0x10] = (undefined *)0x0;
  param_1[0xf] = (undefined *)0x0;
  param_1[0x12] = (undefined *)0x0;
  param_1[0x11] = (undefined *)0x0;
  param_1[0x13] = (undefined *)0x0;
  local_c0 = 0;
  uStack_bc = 0;
  local_d0 = FUN_00c20cc0;
  uStack_c8 = 0;
                    /* try { // try from 00c209f0 to 00c209fb has its CatchHandler @ 00c20ba8 */
  ppuStack_d8 = param_1;
  local_b8 = (long *)&local_e0;
  local_80 = param_1;
  FUN_00bee02c(param_1[6] + 8,&local_80,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00c20a0c to 00c20a13 has its CatchHandler @ 00c20b8c */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
                    /* try { // try from 00c20a24 to 00c20a6f has its CatchHandler @ 00c20bc0 */
  (**(code **)(*(long *)param_1[10] + 0x18))(&local_80);
  iVar2 = FUN_009cbc30(&local_80);
  (**(code **)(*(long *)param_1[0xb] + 0x18))(&local_80);
  iVar3 = FUN_009cbc30(&local_80);
  if (iVar2 != iVar3) {
    FUN_00c20ef4(param_1 + 7);
    FUN_00c2581c(&local_38,param_1);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    plVar1 = (long *)param_1[0xb];
    local_38 = (long *)0xffffffffffffffff;
                    /* try { // try from 00c20a98 to 00c20ab3 has its CatchHandler @ 00c20bc0 */
    (**(code **)(*(long *)param_1[10] + 0x18))(&local_80);
    iVar2 = FUN_009cbc30(&local_80);
    FUN_009cbbb4(&local_b0,(long)iVar2);
    local_80 = (undefined **)&DAT_002bc31a;
    if (local_b0 != (undefined **)0x0) {
      local_80 = local_b0;
    }
    local_78 = (undefined **)CONCAT44(local_78._4_4_,local_a8._0_4_);
                    /* try { // try from 00c20adc to 00c20ae7 has its CatchHandler @ 00c20b78 */
    (**(code **)(*plVar1 + 0x20))(plVar1,&local_80);
    FUN_0121c4d4(&local_b0);
  }
  uStack_8c = 0;
  uStack_90 = 0;
  local_b0 = &PTR_LAB_013deb78;
  local_80 = &PTR_LAB_013deb78;
  local_58 = &local_80;
  local_a0 = &LAB_00c20fd0;
  uStack_98 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  local_70 = &LAB_00c20fd0;
  uStack_68 = 0;
  local_88 = 0;
                    /* try { // try from 00c20b2c to 00c20b43 has its CatchHandler @ 00c20b90 */
  local_a8 = param_1;
  local_78 = param_1;
  FUN_00904750(&local_80,0,0,0,0);
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00c20b54 to 00c20b5b has its CatchHandler @ 00c20b88 */
    (*(code *)(*local_58)[3])(local_58,&local_80);
  }
  return;
}

