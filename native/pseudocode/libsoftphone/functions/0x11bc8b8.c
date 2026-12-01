// rea decompile_all
// name: FUN_011bc8b8
// address: 0x11bc8b8
// body: available
// range: 0x11bc8b8-0x11bccaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011bc8b8(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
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
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  puVar5 = param_1 + 4;
  param_1[5] = 0;
  *puVar5 = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined8 *)((long)param_1 + 0x8f) = 0;
  *(undefined8 *)((long)param_1 + 0x87) = 0;
  puVar4 = param_1 + 0x17;
  *puVar4 = *param_3;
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
                    /* try { // try from 011bc950 to 011bc957 has its CatchHandler @ 011bcd48 */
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
                    /* try { // try from 011bc97c to 011bc98b has its CatchHandler @ 011bcd40 */
  FUN_011a886c(param_1 + 0x37,1,*(undefined4 *)(param_1 + 0x16),puVar4);
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  param_1[0xa7] = 0;
  param_1[0xb1] = 0;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  *(undefined8 *)((long)param_1 + 0x52f) = 0;
  *(undefined8 *)((long)param_1 + 0x527) = 0;
  param_1[0xaa] = 0;
  param_1[0xa9] = 0;
  param_1[0xac] = 0;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xad] = 0;
  *(undefined8 *)((long)param_1 + 0x57f) = 0;
  *(undefined8 *)((long)param_1 + 0x577) = 0;
                    /* try { // try from 011bc9c8 to 011bc9d7 has its CatchHandler @ 011bcd38 */
  FUN_011b7258(param_1 + 0xb3,1,*(undefined4 *)(param_1 + 0x16),puVar4);
  plVar1 = (long *)param_1[9];
  param_1[0xda] = 0;
  *(undefined2 *)(param_1 + 0xd9) = 0xffff;
  param_1[0x4c] = param_1 + 0xb4;
  param_1[0x37] = param_1 + 0x2d;
  param_1[0xb3] = param_1 + 0x9f;
  param_1[200] = param_1 + 0xa9;
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f6be8;
  puStack_88 = param_1;
  local_80 = &LAB_011bcd50;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bca5c to 011bca63 has its CatchHandler @ 011bccc0 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bca38 to 011bca3f has its CatchHandler @ 011bccd4 */
      (**(code **)(*plVar1 + 0x18))(plVar1,puVar5);
      param_1[9] = 0;
      if (local_68 == (long *)0x0) goto LAB_011bca80;
    }
                    /* try { // try from 011bca74 to 011bca7b has its CatchHandler @ 011bccd4 */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,puVar5);
    param_1[9] = uVar2;
  }
LAB_011bca80:
  plVar1 = (long *)param_1[0x13];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f6be8;
  puStack_88 = param_1;
  local_80 = &LAB_011bcd70;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bcae0 to 011bcae7 has its CatchHandler @ 011bccbc */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bcabc to 011bcac3 has its CatchHandler @ 011bccd0 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xe);
      param_1[0x13] = 0;
      if (local_68 == (long *)0x0) goto LAB_011bcb04;
    }
                    /* try { // try from 011bcaf8 to 011bcaff has its CatchHandler @ 011bccd0 */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 0xe);
    param_1[0x13] = uVar2;
  }
LAB_011bcb04:
  plVar1 = (long *)param_1[0x35];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f6be8;
  puStack_88 = param_1;
  local_80 = &LAB_011bcd94;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bcb64 to 011bcb6b has its CatchHandler @ 011bccb8 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bcb40 to 011bcb47 has its CatchHandler @ 011bcccc */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x30);
      param_1[0x35] = 0;
      if (local_68 == (long *)0x0) goto LAB_011bcb88;
    }
                    /* try { // try from 011bcb7c to 011bcb83 has its CatchHandler @ 011bcccc */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 0x30);
    param_1[0x35] = uVar2;
  }
LAB_011bcb88:
  plVar1 = (long *)param_1[0xa7];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f6be8;
  puStack_88 = param_1;
  local_80 = &LAB_011bce70;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bcbe8 to 011bcbef has its CatchHandler @ 011bccb4 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bcbc4 to 011bcbcb has its CatchHandler @ 011bccc8 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xa2);
      param_1[0xa7] = 0;
      if (local_68 == (long *)0x0) goto LAB_011bcc0c;
    }
                    /* try { // try from 011bcc00 to 011bcc07 has its CatchHandler @ 011bccc8 */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 0xa2);
    param_1[0xa7] = uVar2;
  }
LAB_011bcc0c:
  plVar1 = (long *)param_1[0xb1];
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f6be8;
  puStack_88 = param_1;
  local_80 = &LAB_011bd2b4;
  uStack_78 = 0;
  local_68 = (long *)&local_90;
  if ((undefined ***)plVar1 == &local_90) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bcc6c to 011bcc73 has its CatchHandler @ 011bccb0 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_90);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011bcc48 to 011bcc4f has its CatchHandler @ 011bccc4 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xac);
      param_1[0xb1] = 0;
      if (local_68 == (long *)0x0) {
        return;
      }
    }
                    /* try { // try from 011bcc84 to 011bcc8b has its CatchHandler @ 011bccc4 */
    uVar2 = (**(code **)(*local_68 + 0x10))(local_68,param_1 + 0xac);
    param_1[0xb1] = uVar2;
  }
  return;
}

