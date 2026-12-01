// rea decompile_all
// name: FUN_01190f34
// address: 0x1190f34
// body: available
// range: 0x1190f34-0x119132b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01190f34(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined **local_90;
  undefined8 *puStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  long *local_68;
  
  *(undefined4 *)(param_1 + 0x16) = param_2;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined8 *)((long)param_1 + 0x8f) = 0;
  *(undefined8 *)((long)param_1 + 0x87) = 0;
  param_1[0x17] = *param_3;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 0;
  lVar3 = param_3[1];
  param_1[0x18] = lVar3;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
                    /* try { // try from 01190fc8 to 01190fcf has its CatchHandler @ 011913c4 */
  FUN_0119d1b0(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x35] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  *(undefined8 *)((long)param_1 + 0x19f) = 0;
  *(undefined8 *)((long)param_1 + 0x197) = 0;
                    /* try { // try from 01190ff4 to 01191003 has its CatchHandler @ 011913bc */
  FUN_011a886c(param_1 + 0x37,0,*(undefined4 *)(param_1 + 0x16),param_3);
  *(undefined1 *)(param_1 + 0xa8) = 0;
  param_1[0xa7] = 0;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  *(undefined8 *)((long)param_1 + 0x52f) = 0;
  *(undefined8 *)((long)param_1 + 0x527) = 0;
  param_1[0xb1] = 0;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  param_1[0xaa] = 0;
  param_1[0xa9] = 0;
  param_1[0xac] = 0;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xad] = 0;
  *(undefined8 *)((long)param_1 + 0x57f) = 0;
  *(undefined8 *)((long)param_1 + 0x577) = 0;
                    /* try { // try from 01191040 to 0119104f has its CatchHandler @ 011913b4 */
  FUN_011b7258(param_1 + 0xb3,0,*(undefined4 *)(param_1 + 0x16),param_3);
  plVar1 = (long *)param_1[9];
  param_1[0xda] = 0;
  *(undefined2 *)(param_1 + 0xd9) = 0xffff;
  param_1[0x4c] = param_1 + 0xb4;
  param_1[0x37] = param_1 + 0x2d;
  param_1[0xb3] = param_1 + 0x9f;
  param_1[200] = param_1 + 0xa9;
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f5d50;
  puStack_88 = param_1;
  local_80 = &LAB_011913cc;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011910d8 to 011910df has its CatchHandler @ 0119133c */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011910b4 to 011910bb has its CatchHandler @ 01191350 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 4);
      param_1[9] = 0;
      if (local_68 == (long *)0x0) goto LAB_011910fc;
    }
                    /* try { // try from 011910f0 to 011910f7 has its CatchHandler @ 01191350 */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 4);
    param_1[9] = uVar2;
  }
LAB_011910fc:
  plVar1 = (long *)param_1[0x13];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f5d50;
  puStack_88 = param_1;
  local_80 = &LAB_011913ec;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 0119115c to 01191163 has its CatchHandler @ 01191338 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 01191138 to 0119113f has its CatchHandler @ 0119134c */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xe);
      param_1[0x13] = 0;
      if (local_68 == (long *)0x0) goto LAB_01191180;
    }
                    /* try { // try from 01191174 to 0119117b has its CatchHandler @ 0119134c */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 0xe);
    param_1[0x13] = uVar2;
  }
LAB_01191180:
  plVar1 = (long *)param_1[0x35];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f5d50;
  puStack_88 = param_1;
  local_80 = &LAB_01191410;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011911e0 to 011911e7 has its CatchHandler @ 01191334 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011911bc to 011911c3 has its CatchHandler @ 01191348 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x30);
      param_1[0x35] = 0;
      if (local_68 == (long *)0x0) goto LAB_01191204;
    }
                    /* try { // try from 011911f8 to 011911ff has its CatchHandler @ 01191348 */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 0x30);
    param_1[0x35] = uVar2;
  }
LAB_01191204:
  plVar1 = (long *)param_1[0xa7];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f5d50;
  puStack_88 = param_1;
  local_80 = &LAB_011914ec;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 01191264 to 0119126b has its CatchHandler @ 01191330 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 01191240 to 01191247 has its CatchHandler @ 01191344 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xa2);
      param_1[0xa7] = 0;
      if (local_68 == (long *)0x0) goto LAB_01191288;
    }
                    /* try { // try from 0119127c to 01191283 has its CatchHandler @ 01191344 */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 0xa2);
    param_1[0xa7] = uVar2;
  }
LAB_01191288:
  plVar1 = (long *)param_1[0xb1];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f5d50;
  puStack_88 = param_1;
  local_80 = &LAB_01191930;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011912e8 to 011912ef has its CatchHandler @ 0119132c */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011912c4 to 011912cb has its CatchHandler @ 01191340 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xac);
      param_1[0xb1] = 0;
      if (local_68 == (long *)0x0) {
        return;
      }
    }
                    /* try { // try from 01191300 to 01191307 has its CatchHandler @ 01191340 */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 0xac);
    param_1[0xb1] = uVar2;
  }
  return;
}

