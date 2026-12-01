// rea decompile_all
// name: FUN_00b428d8
// address: 0xb428d8
// body: available
// range: 0xb428d8-0xb42c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b428d8(undefined8 *param_1,undefined4 param_2,undefined8 *param_3,uint param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  char *local_d8;
  undefined4 local_d0;
  long *local_c8;
  undefined8 local_c0;
  long *local_b8;
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined8 local_90;
  long *local_88;
  char *local_60;
  undefined4 local_58;
  long *local_50;
  undefined4 local_48;
  char local_24;
  char cStack_23;
  char cStack_22;
  char cStack_21;
  
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  param_1[3] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[6] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_013d9fb8;
  param_1[1] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  if (*(float *)(param_1 + 4) != -1.0) {
    *(undefined4 *)(param_1 + 4) = 0xbf800000;
  }
                    /* try { // try from 00b4295c to 00b4296f has its CatchHandler @ 00b42d6c */
  plVar2 = (long *)(**(code **)(*(long *)*param_3 + 0x10))();
  (**(code **)(*plVar2 + 0x10))(plVar2,0);
  local_50 = (long *)&local_24;
  local_48 = 4;
                    /* try { // try from 00b4298c to 00b42993 has its CatchHandler @ 00b42d04 */
  iVar1 = (**(code **)(*(long *)*param_3 + 0x18))((long *)*param_3,&local_50);
  if (iVar1 != 4) {
    local_58 = 0x2f;
    local_60 = "WAVFileToneGenerator2: premature end of stream\n";
                    /* try { // try from 00b42a4c to 00b42a53 has its CatchHandler @ 00b42d00 */
    FUN_00c30fe4(&local_60);
    return;
  }
  if (local_24 == 'O') {
    if (((cStack_23 == 'g') && (cStack_22 == 'g')) && (cStack_21 == 'S')) {
      local_b0 = *param_3;
      local_a8 = (long *)param_3[1];
      if (local_a8 != (long *)0x0) {
        FUN_013a0a00(1,local_a8 + 1);
      }
                    /* try { // try from 00b42b14 to 00b42b27 has its CatchHandler @ 00b42c84 */
      FUN_00b43818(param_1,&local_b0,param_4 & 1,param_2);
      plVar2 = local_a8;
      if (local_a8 == (long *)0x0) {
        return;
      }
      iVar1 = FUN_013a0a00(0xffffffff,local_a8 + 1);
      if (iVar1 != 1) {
        return;
      }
                    /* try { // try from 00b42b4c to 00b42b53 has its CatchHandler @ 00b42c78 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      goto LAB_00b42b54;
    }
  }
  else if (local_24 == 'c') {
    if (((cStack_23 == 'a') && (cStack_22 == 'f')) && (cStack_21 == 'f')) {
      local_a0 = *param_3;
      local_98 = (long *)param_3[1];
      if (local_98 != (long *)0x0) {
        FUN_013a0a00(1,local_98 + 1);
      }
                    /* try { // try from 00b42a94 to 00b42aa7 has its CatchHandler @ 00b42c90 */
      FUN_00b432b0(param_1,&local_a0,param_4 & 1,param_2);
      plVar2 = local_98;
      if (local_98 == (long *)0x0) {
        return;
      }
      iVar1 = FUN_013a0a00(0xffffffff,local_98 + 1);
      if (iVar1 != 1) {
        return;
      }
                    /* try { // try from 00b42acc to 00b42ad3 has its CatchHandler @ 00b42c7c */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      goto LAB_00b42b54;
    }
  }
  else if (((local_24 == 'R') && (cStack_23 == 'I')) && ((cStack_22 == 'F' && (cStack_21 == 'F'))))
  {
    local_90 = *param_3;
    local_88 = (long *)param_3[1];
    if (local_88 != (long *)0x0) {
      FUN_013a0a00(1,local_88 + 1);
    }
                    /* try { // try from 00b429f4 to 00b42a07 has its CatchHandler @ 00b42c9c */
    FUN_00b42e2c(param_1,&local_90,param_4 & 1,param_2);
    plVar2 = local_88;
    if (local_88 == (long *)0x0) {
      return;
    }
    iVar1 = FUN_013a0a00(0xffffffff,local_88 + 1);
    if (iVar1 != 1) {
      return;
    }
                    /* try { // try from 00b42a2c to 00b42a33 has its CatchHandler @ 00b42c80 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
LAB_00b42b54:
    iVar1 = FUN_013a0a00(0xffffffff,(char *)((long)plVar2 + 0xc));
    if (iVar1 != 1) {
      return;
    }
    lVar3 = *plVar2;
    goto LAB_00b42c58;
  }
  local_c0 = *param_3;
  local_b8 = (long *)param_3[1];
  if (local_b8 != (long *)0x0) {
    FUN_013a0a00(1,local_b8 + 1);
  }
                    /* try { // try from 00b42b8c to 00b42b9b has its CatchHandler @ 00b42cf0 */
  FUN_00b46640(&local_50,&local_c0,param_4 & 1);
  plVar2 = local_b8;
  if ((local_b8 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_b8 + 1), iVar1 == 1)) {
                    /* try { // try from 00b42bc0 to 00b42bc7 has its CatchHandler @ 00b42ca8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = local_50;
  if (local_50 == (long *)0x0) {
    local_d0 = 0x2f;
    local_d8 = "WAVFileToneGenerator2: unsupported file format\n";
                    /* try { // try from 00b42c44 to 00b42c4b has its CatchHandler @ 00b42cac */
    FUN_00c30fe4(&local_d8);
  }
  else {
    local_50 = (long *)0x0;
    local_c8 = plVar2;
                    /* try { // try from 00b42bfc to 00b42c0f has its CatchHandler @ 00b42cb4 */
    FUN_00b43b44(param_1,&local_c8,0,param_2);
    if (local_c8 != (long *)0x0) {
      (**(code **)(*local_c8 + 8))();
    }
    local_c8 = (long *)0xffffffffffffffff;
  }
  if (local_50 == (long *)0x0) {
    return;
  }
  lVar3 = *local_50;
  plVar2 = local_50;
LAB_00b42c58:
  (**(code **)(lVar3 + 8))(plVar2);
  return;
}

