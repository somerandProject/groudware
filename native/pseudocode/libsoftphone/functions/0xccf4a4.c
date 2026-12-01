// rea decompile_all
// name: FUN_00ccf4a4
// address: 0xccf4a4
// body: available
// range: 0xccf4a4-0xccf793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccf4a4(long param_1,long param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined6 local_74;
  undefined2 uStack_6e;
  undefined6 uStack_6c;
  ulong local_60;
  int local_58;
  
  plVar1 = operator_new(0xa0);
  *(undefined4 *)(plVar1 + 3) = 1;
  *(undefined4 *)(plVar1 + 10) = 1;
  *(undefined1 *)((long)plVar1 + 0x14) = 0;
  plVar1[1] = (long)plVar1 + 0x14;
  *(undefined1 *)((long)plVar1 + 0x8c) = 0;
  plVar1[0x10] = (long)plVar1 + 0x8c;
  *(undefined4 *)(plVar1 + 2) = 0;
  *(undefined1 *)((long)plVar1 + 0x4c) = 0;
  plVar1[8] = (long)plVar1 + 0x4c;
  plVar1[5] = 0;
  plVar1[4] = 0;
  plVar1[7] = 0;
  plVar1[6] = 0;
  *(undefined4 *)(plVar1 + 9) = 0;
  *(undefined8 *)((long)plVar1 + 0x5c) = 0;
  *(undefined8 *)((long)plVar1 + 0x54) = 0;
  *(undefined8 *)((long)plVar1 + 0x6c) = 0;
  *(undefined8 *)((long)plVar1 + 100) = 0;
  plVar1[0xf] = 0;
  plVar1[0xe] = 0;
  *plVar1 = (long)&PTR_LAB_013e3fa8;
  *(undefined4 *)(plVar1 + 0x11) = 0;
  *(undefined1 *)((long)plVar1 + 0x9c) = 0;
  plVar1[0x12] = (long)plVar1 + 0x9c;
  *(undefined4 *)(plVar1 + 0x13) = 0;
                    /* try { // try from 00ccf554 to 00ccf58f has its CatchHandler @ 00ccf7d4 */
  FUN_00ccfc00(param_1,plVar1);
  FUN_0121cbc8(plVar1 + 1,param_2 + 8,0,0x7fffffff);
  if (*(int *)(param_2 + 0x48) != 0) {
    FUN_0121cbc8(plVar1 + 8,param_2 + 0x40,0,0x7fffffff);
  }
  local_74 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  local_80 = 1;
                    /* try { // try from 00ccf5ac to 00ccf5b7 has its CatchHandler @ 00ccf7bc */
  FUN_0104f834(&local_80,param_3);
  local_58 = local_80 + -1;
                    /* try { // try from 00ccf5c8 to 00ccf5d3 has its CatchHandler @ 00ccf7d4 */
  local_60 = (ulong)&local_80 | 4;
  FUN_0121d03c(plVar1 + 0x10,&local_60);
  if (0x1e0 < param_3) {
    if (param_3 == 0x1e1) {
      uStack_78 = 0x16;
      local_80 = 0x288873;
      goto LAB_00ccf6f0;
    }
    if (param_3 == 0x1f5) {
      uStack_78 = 0xe;
      local_80 = 0x26d796;
      goto LAB_00ccf6f0;
    }
    if (param_3 == 0x1fa) {
      uStack_78 = 0x17;
      local_80 = 0x2a5cd1;
      goto LAB_00ccf6f0;
    }
    goto switchD_00ccf5fc_caseD_192;
  }
  switch(param_3) {
  case 400:
    uStack_78 = 0xb;
    local_80 = 0x27944c;
    break;
  case 0x191:
    uStack_78 = 0xc;
    local_80 = 0x28ce37;
    break;
  case 0x193:
    uStack_78 = 0xb;
    local_80 = 0x296eb5;
    break;
  case 0x198:
    uStack_78 = 9;
    local_80 = 0x2b7bb1;
    break;
  case 0x19d:
    uStack_78 = 5;
    local_80 = 0x28bb19;
    break;
  case 0x19f:
    uStack_78 = 0x14;
    local_80 = 0x2bde69;
    break;
  case 0x1a7:
    uStack_78 = 0x16;
    local_80 = 0x29a07a;
    break;
  default:
    if (param_3 == 0) {
      uStack_78 = 5;
      local_80 = 0x2ad38a;
      break;
    }
    if (param_3 == 200) {
      uStack_78 = 2;
      local_80 = 0x2a28a6;
      break;
    }
  case 0x192:
  case 0x194:
  case 0x195:
  case 0x196:
  case 0x197:
  case 0x199:
  case 0x19a:
  case 0x19b:
  case 0x19c:
  case 0x19e:
  case 0x1a0:
  case 0x1a1:
  case 0x1a2:
  case 0x1a3:
  case 0x1a4:
  case 0x1a5:
  case 0x1a6:
switchD_00ccf5fc_caseD_192:
    uStack_78 = 4;
    local_80 = 0x2c3ef3;
  }
LAB_00ccf6f0:
  uStack_7c = 0;
                    /* try { // try from 00ccf6f8 to 00ccf703 has its CatchHandler @ 00ccf7b8 */
  FUN_0121cc9c(plVar1 + 0x12,&local_80);
  lVar2 = *(long *)(param_1 + 0xc0);
  if (*(int *)(lVar2 + 0x160) == 3) {
    local_80 = (int)plVar1;
    uStack_7c = (undefined4)((ulong)plVar1 >> 0x20);
                    /* try { // try from 00ccf71c to 00ccf723 has its CatchHandler @ 00ccf794 */
    FUN_00cc64c0(lVar2 + 0x1a0,&local_80);
    if ((long *)CONCAT44(uStack_7c,local_80) != (long *)0x0) {
      (**(code **)(*(long *)CONCAT44(uStack_7c,local_80) + 8))();
    }
    local_80 = -1;
    uStack_7c = 0xffffffff;
    if (*(int *)(lVar2 + 0x1b4) - *(int *)(lVar2 + 0x1b0) == 1) {
      FUN_00cc6610(lVar2);
      FUN_00cc702c(lVar2);
    }
  }
  else {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  return;
}

