// rea decompile_all
// name: FUN_006aecec
// address: 0x6aecec
// body: available
// range: 0x6aecec-0x6af1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006aecec(undefined4 *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  char *pcVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long local_160;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 *local_148 [2];
  undefined1 auStack_138 [8];
  undefined8 local_130;
  undefined8 *local_128;
  undefined1 auStack_118 [16];
  undefined **local_108;
  undefined8 uStack_100;
  undefined8 auStack_f0 [4];
  undefined8 *local_d0;
  undefined1 auStack_c0 [16];
  long local_b0;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  undefined8 *local_98 [2];
  undefined1 auStack_88 [16];
  undefined **local_78;
  undefined **local_70;
  undefined8 *local_68;
  undefined **local_60 [2];
  
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  *(undefined1 *)((long)param_1 + 7) = 1;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0xf) = 1;
  param_1[4] = 1;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  *(undefined1 *)((long)param_1 + 0x23) = 1;
  *(undefined8 *)(param_1 + 9) = 0;
  *(undefined8 *)((long)param_1 + 0x2b) = 0;
  *(undefined1 *)((long)param_1 + 0x33) = 1;
  plVar5 = (long *)(param_1 + 0xe);
  *plVar5 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_108 = &PTR_FUN_013a97c0;
  uStack_100 = 0;
  local_60[0] = &PTR_FUN_013a97c0;
  local_60[1] = (undefined **)0x0;
  local_68 = &DAT_014a2278;
  FUN_0126cb58(&local_108);
  local_108 = (undefined **)0x0;
  local_78 = &PTR_LAB_013aa730;
  local_70 = &PTR_LAB_013aa758;
                    /* try { // try from 006aed8c to 006aed97 has its CatchHandler @ 006af2fc */
  FUN_006eb870(&local_b0,&local_108);
  local_160 = 0;
                    /* try { // try from 006aed9c to 006aeda7 has its CatchHandler @ 006af2f4 */
  FUN_006ba8d4(&local_108,&local_160);
                    /* try { // try from 006aedac to 006aedb7 has its CatchHandler @ 006af298 */
  FUN_006aa5a8(&local_160,param_2 + 8);
                    /* try { // try from 006aedd4 to 006aedd7 has its CatchHandler @ 006af278 */
  FUN_0127a5f4((undefined *)((long)&local_78 + (long)local_78[-3]),
               (long)&local_160 + *(long *)(local_160 + -0x18));
  local_158 = &DAT_013a97e0;
  FUN_0126cb58(local_148);
  if ((*(char **)((long)local_60 + (long)local_78[-3]) != (char *)0x0) &&
     (**(char **)((long)local_60 + (long)local_78[-3]) == '\0')) {
                    /* try { // try from 006aee0c to 006aee13 has its CatchHandler @ 006af208 */
    uVar4 = FUN_012c860c(&local_78);
    *param_1 = uVar4;
    if (*(char *)((long)param_1 + 7) != '\0') {
      *(undefined1 *)((long)param_1 + 7) = 0;
    }
  }
                    /* try { // try from 006aee28 to 006aee33 has its CatchHandler @ 006af274 */
  FUN_006aa5a8(&local_160,param_2 + 0x18);
                    /* try { // try from 006aee50 to 006aee53 has its CatchHandler @ 006af25c */
  FUN_0127a5f4((undefined *)((long)&local_78 + (long)local_78[-3]),
               (long)&local_160 + *(long *)(local_160 + -0x18));
  local_158 = &DAT_013a97e0;
  FUN_0126cb58(local_148);
  if ((*(char **)((long)local_60 + (long)local_78[-3]) != (char *)0x0) &&
     (**(char **)((long)local_60 + (long)local_78[-3]) == '\0')) {
                    /* try { // try from 006aee80 to 006aee87 has its CatchHandler @ 006af204 */
    uVar4 = FUN_012c860c(&local_78);
    param_1[2] = uVar4;
    if (*(char *)((long)param_1 + 0xf) != '\0') {
      *(undefined1 *)((long)param_1 + 0xf) = 0;
    }
  }
                    /* try { // try from 006aee9c to 006aee9f has its CatchHandler @ 006af258 */
  uVar4 = FUN_006af304(param_2 + 0x28);
  param_1[4] = uVar4;
                    /* try { // try from 006aeea8 to 006aeeb7 has its CatchHandler @ 006af254 */
  FUN_006af3e0(&local_160,param_2 + 0x38);
                    /* try { // try from 006aeed4 to 006aeed7 has its CatchHandler @ 006af23c */
  FUN_0127a5f4(auStack_c0 + *(long *)(local_b0 + -0x18) + 0x10,
               (long)&local_160 + *(long *)(local_160 + -0x18));
  local_148[0] = &DAT_013a97e0;
  local_a0 = local_150;
  FUN_0126cb58(auStack_138);
  pcVar6 = *(char **)((long)local_98 + *(long *)(local_b0 + -0x18));
  if ((pcVar6 != (char *)0x0) && (*pcVar6 == '\0')) {
                    /* try { // try from 006aef14 to 006aef17 has its CatchHandler @ 006af200 */
    uVar9 = FUN_0069b950(auStack_a8);
    cVar2 = *(char *)((long)param_1 + 0x23);
    *(undefined8 *)((long)param_1 + 0x1bU & 0xfffffffffffffff8) = uVar9;
    if (cVar2 != '\0') {
      *(undefined1 *)((long)param_1 + 0x23) = 0;
    }
  }
                    /* try { // try from 006aef34 to 006aef3f has its CatchHandler @ 006af238 */
  FUN_006af3e0(&local_160,param_2 + 0x48);
                    /* try { // try from 006aef5c to 006aef5f has its CatchHandler @ 006af234 */
  FUN_0127a5f4(auStack_c0 + *(long *)(local_b0 + -0x18) + 0x10,
               (long)&local_160 + *(long *)(local_160 + -0x18));
  local_148[0] = &DAT_013a97e0;
  local_a0 = local_150;
  FUN_0126cb58(auStack_138);
  pcVar6 = *(char **)((long)local_98 + *(long *)(local_b0 + -0x18));
  if ((pcVar6 != (char *)0x0) && (*pcVar6 == '\0')) {
                    /* try { // try from 006aef9c to 006aef9f has its CatchHandler @ 006af1fc */
    uVar9 = FUN_0069b950(auStack_a8);
    cVar2 = *(char *)((long)param_1 + 0x33);
    *(undefined8 *)((long)param_1 + 0x2bU & 0xfffffffffffffff8) = uVar9;
    if (cVar2 != '\0') {
      *(undefined1 *)((long)param_1 + 0x33) = 0;
    }
  }
                    /* try { // try from 006aefbc to 006aefc3 has its CatchHandler @ 006af230 */
  FUN_0068cf04(&local_160,param_2 + 0x58);
                    /* try { // try from 006aefc4 to 006aefd7 has its CatchHandler @ 006af21c */
  FUN_012a0ff0(&local_108,&local_160);
  local_128 = &DAT_013a97e0;
  auStack_f0[3] = local_130;
  FUN_0126cb58(auStack_118);
  if ((*(char **)((long)auStack_f0 + (long)local_108[-3]) != (char *)0x0) &&
     (**(char **)((long)auStack_f0 + (long)local_108[-3]) == '\0')) {
                    /* try { // try from 006af0a4 to 006af0ab has its CatchHandler @ 006af1f8 */
    plVar7 = (long *)FUN_012a18cc(&local_108);
    if (plVar7 != (long *)0x0) {
      *(int *)((long)plVar7 + 0xa4) = *(int *)((long)plVar7 + 0xa4) + 2;
    }
    plVar8 = (long *)*plVar5;
    *plVar5 = (long)plVar7;
    if (plVar8 != (long *)0x0) {
      if ((int)plVar8[0x14] - 1U < 2) {
                    /* try { // try from 006af0dc to 006af0e3 has its CatchHandler @ 006af1f0 */
        FUN_0096ea60(plVar8);
      }
      iVar1 = *(int *)((long)plVar8 + 0xa4);
      iVar3 = iVar1 + -1;
      *(int *)((long)plVar8 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar1 < 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
    if (plVar7 != (long *)0x0) {
      if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 006af118 to 006af11f has its CatchHandler @ 006af1ec */
        FUN_0096ea60(plVar7);
      }
      iVar1 = *(int *)((long)plVar7 + 0xa4);
      iVar3 = iVar1 + -1;
      *(int *)((long)plVar7 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar1 < 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
  }
                    /* try { // try from 006af00c to 006af013 has its CatchHandler @ 006af218 */
  FUN_0068cf04(&local_160,param_2 + 0x68);
                    /* try { // try from 006af014 to 006af027 has its CatchHandler @ 006af20c */
  FUN_012a0ff0(&local_108,&local_160);
  local_128 = &DAT_013a97e0;
  auStack_f0[3] = local_130;
  FUN_0126cb58(auStack_118);
  if ((*(char **)((long)auStack_f0 + (long)local_108[-3]) != (char *)0x0) &&
     (**(char **)((long)auStack_f0 + (long)local_108[-3]) == '\0')) {
                    /* try { // try from 006af144 to 006af14b has its CatchHandler @ 006af1f4 */
    plVar5 = (long *)FUN_012a18cc(&local_108);
    if (plVar5 != (long *)0x0) {
      *(int *)((long)plVar5 + 0xa4) = *(int *)((long)plVar5 + 0xa4) + 2;
    }
    plVar7 = *(long **)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = plVar5;
    if (plVar7 != (long *)0x0) {
      if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 006af17c to 006af183 has its CatchHandler @ 006af1e8 */
        FUN_0096ea60(plVar7);
      }
      iVar1 = *(int *)((long)plVar7 + 0xa4);
      iVar3 = iVar1 + -1;
      *(int *)((long)plVar7 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar1 < 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    if (plVar5 != (long *)0x0) {
      if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 006af1b8 to 006af1bf has its CatchHandler @ 006af1e4 */
        FUN_0096ea60(plVar5);
      }
      iVar1 = *(int *)((long)plVar5 + 0xa4);
      iVar3 = iVar1 + -1;
      *(int *)((long)plVar5 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar1 < 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
  local_98[0] = &DAT_013a97e0;
  FUN_0126cb58(auStack_88);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_60);
  return;
}

