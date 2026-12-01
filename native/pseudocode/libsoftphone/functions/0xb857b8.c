// rea decompile_all
// name: FUN_00b857b8
// address: 0xb857b8
// body: available
// range: 0xb857b8-0xb85fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b857b8(undefined8 *param_1,long param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  char **ppcVar3;
  int *piVar4;
  int iVar5;
  char *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 *local_130;
  int local_128;
  char *local_120;
  undefined4 local_118;
  char local_109;
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc;
  undefined2 uStack_fb;
  undefined1 local_f9;
  undefined7 uStack_f8;
  char local_f1;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined2 uStack_e3;
  undefined1 local_e1;
  undefined7 uStack_e0;
  char local_d9;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc;
  undefined2 uStack_cb;
  undefined1 local_c9;
  undefined7 uStack_c8;
  char local_c1;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  char local_99;
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c;
  undefined2 uStack_8b;
  undefined1 local_89;
  undefined7 uStack_88;
  char local_81;
  undefined **local_80;
  undefined4 local_78;
  undefined8 local_70;
  int local_68;
  
  if (*param_3 != 3) {
LAB_00b859c0:
    *(undefined1 *)((long)param_1 + 0x9f) = 1;
    *(undefined8 *)((long)param_1 + 0x97) = 0;
    *(undefined8 *)((long)param_1 + 0x8f) = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  piVar1 = param_3 + 2;
  local_108 = &DAT_0028cdd2;
  local_100 = 4;
  iVar5 = FUN_0070c664(piVar1,&local_108);
  if (iVar5 == param_3[4]) goto LAB_00b859c0;
  local_108 = &DAT_0028cdd2;
  local_100 = 4;
  iVar5 = FUN_0070c664(piVar1,&local_108);
  piVar4 = &DAT_0148bbe8;
  if (iVar5 != param_3[4]) {
    piVar4 = (int *)(*(long *)(param_3 + 2) + (long)iVar5 * 0x28 + 0x10);
  }
  if (*piVar4 != 1) goto LAB_00b859c0;
  local_c0 = local_b4;
  local_108 = (undefined1 *)0x0;
  local_100 = 0;
  local_fc = 0;
  uStack_fb = 0;
  local_f9 = 0;
  uStack_f8 = 0;
  local_f1 = '\x01';
  local_f0 = (undefined1 *)0x0;
  local_e8 = 0;
  local_e4 = 0;
  uStack_e3 = 0;
  local_e1 = 0;
  uStack_e0 = 0;
  local_d9 = '\x01';
  local_d8 = (undefined1 *)0x0;
  local_d0 = 0;
  local_cc = 0;
  uStack_cb = 0;
  local_c9 = 0;
  uStack_c8 = 0;
  local_c1 = '\x01';
  local_b8 = 0;
  local_b4[0] = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
  local_99 = '\x01';
  uStack_88 = 0;
  local_98 = (undefined1 *)0x0;
  local_90 = 0;
  local_8c = 0;
  uStack_8b = 0;
  local_89 = 0;
  local_81 = '\x01';
  if (((DAT_01427a10 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01427a10), iVar5 != 0)) {
    DAT_01427a00 = &PTR_LAB_013acfd8;
    DAT_01427a08 = 0;
    __cxa_guard_release(&DAT_01427a10);
  }
  local_80 = &PTR_LAB_013acfd8;
  local_78 = DAT_01427a08;
  piVar2 = piVar4 + 2;
  if (*piVar4 != 1) {
    piVar2 = (int *)&DAT_0148bc10;
  }
                    /* try { // try from 00b85908 to 00b8590f has its CatchHandler @ 00b86020 */
  (**(code **)**(undefined8 **)(param_2 + 0x28))(&local_120,*(undefined8 **)(param_2 + 0x28),piVar2)
  ;
  FUN_0121cd54(&local_c0,&local_120,0,0x7fffffff);
  FUN_0121c4d4(&local_120);
  local_118 = 5;
  local_120 = "title";
                    /* try { // try from 00b85940 to 00b8594b has its CatchHandler @ 00b8601c */
  iVar5 = FUN_0070c664(piVar1,&local_120);
  if (iVar5 != param_3[4]) {
    local_148 = "title";
    local_140 = CONCAT44(local_140._4_4_,5);
                    /* try { // try from 00b85964 to 00b8599b has its CatchHandler @ 00b86018 */
    iVar5 = FUN_0070c664(piVar1,&local_148);
    piVar4 = &DAT_0148bbe8;
    if (iVar5 != param_3[4]) {
      piVar4 = (int *)(*(long *)(param_3 + 2) + (long)iVar5 * 0x28 + 0x10);
    }
    FUN_00b868f0(&local_120,param_2,piVar4);
    if (local_109 == '\0') {
      if (local_f1 == '\0') {
        FUN_0121cd54(&local_108,&local_120,0,0x7fffffff);
      }
      else {
        local_108 = &local_fc;
        local_100 = 0;
        local_fc = 0;
        FUN_0121c688(&local_108,&local_120);
        local_f1 = '\0';
      }
    }
    else {
      if (local_f1 != '\0') goto LAB_00b85a58;
      FUN_0121c4d4(&local_108);
      local_f1 = '\x01';
    }
    if (local_109 == '\0') {
      FUN_0121c4d4(&local_120);
    }
  }
LAB_00b85a58:
  local_118 = 8;
  local_120 = "subTitle";
                    /* try { // try from 00b85a6c to 00b85a77 has its CatchHandler @ 00b86014 */
  iVar5 = FUN_0070c664(piVar1,&local_120);
  if (iVar5 != param_3[4]) {
    local_148 = "subTitle";
    local_140 = CONCAT44(local_140._4_4_,8);
                    /* try { // try from 00b85a90 to 00b85ac7 has its CatchHandler @ 00b86010 */
    iVar5 = FUN_0070c664(piVar1,&local_148);
    piVar4 = &DAT_0148bbe8;
    if (iVar5 != param_3[4]) {
      piVar4 = (int *)(*(long *)(param_3 + 2) + (long)iVar5 * 0x28 + 0x10);
    }
    FUN_00b868f0(&local_120,param_2,piVar4);
    if (local_109 == '\0') {
      if (local_d9 == '\0') {
        FUN_0121cd54(&local_f0,&local_120,0,0x7fffffff);
      }
      else {
        local_f0 = &local_e4;
        local_e8 = 0;
        local_e4 = 0;
        FUN_0121c688(&local_f0,&local_120);
        local_d9 = '\0';
      }
    }
    else {
      if (local_d9 != '\0') goto LAB_00b85b3c;
      FUN_0121c4d4();
      local_d9 = '\x01';
    }
    if (local_109 == '\0') {
      FUN_0121c4d4(&local_120);
    }
  }
LAB_00b85b3c:
  local_118 = 7;
  local_120 = "message";
                    /* try { // try from 00b85b50 to 00b85b5b has its CatchHandler @ 00b8600c */
  iVar5 = FUN_0070c664(piVar1,&local_120);
  if (iVar5 != param_3[4]) {
    local_148 = "message";
    local_140 = CONCAT44(local_140._4_4_,7);
                    /* try { // try from 00b85b74 to 00b85bab has its CatchHandler @ 00b86008 */
    iVar5 = FUN_0070c664(piVar1,&local_148);
    piVar4 = &DAT_0148bbe8;
    if (iVar5 != param_3[4]) {
      piVar4 = (int *)(*(long *)(param_3 + 2) + (long)iVar5 * 0x28 + 0x10);
    }
    FUN_00b868f0(&local_120,param_2,piVar4);
    if (local_109 == '\0') {
      if (local_c1 == '\0') {
        FUN_0121cd54(&local_d8,&local_120,0,0x7fffffff);
      }
      else {
        local_d8 = &local_cc;
        local_d0 = 0;
        local_cc = 0;
        FUN_0121c688(&local_d8,&local_120);
        local_c1 = '\0';
      }
    }
    else {
      if (local_c1 != '\0') goto LAB_00b85c20;
      FUN_0121c4d4();
      local_c1 = '\x01';
    }
    if (local_109 == '\0') {
      FUN_0121c4d4(&local_120);
    }
  }
LAB_00b85c20:
  local_118 = 8;
  local_120 = "priority";
                    /* try { // try from 00b85c34 to 00b85c3f has its CatchHandler @ 00b86004 */
  iVar5 = FUN_0070c664(piVar1,&local_120);
  if (iVar5 != param_3[4]) {
    local_120 = "priority";
    local_118 = 8;
                    /* try { // try from 00b85c58 to 00b85c63 has its CatchHandler @ 00b85ff4 */
    iVar5 = FUN_0070c664(piVar1,&local_120);
    piVar4 = &DAT_0148bbe8;
    if (iVar5 != param_3[4]) {
      piVar4 = (int *)(*(long *)(param_3 + 2) + (long)iVar5 * 0x28 + 0x10);
    }
    if (*piVar4 == 1) {
      local_128 = piVar4[4];
      local_130 = &DAT_002bc31a;
      if (*(undefined4 **)(piVar4 + 2) != (undefined4 *)0x0) {
        local_130 = *(undefined4 **)(piVar4 + 2);
      }
                    /* try { // try from 00b85cb0 to 00b85cbb has its CatchHandler @ 00b85fd0 */
      FUN_0067cf58(&local_120,&local_130);
      if (((DAT_01427a10 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01427a10), iVar5 != 0)) {
        DAT_01427a00 = &PTR_LAB_013acfd8;
        DAT_01427a08 = 0;
        __cxa_guard_release(&DAT_01427a10);
      }
      ppcVar3 = &local_120;
      if (local_109 != '\0') {
        ppcVar3 = (char **)&DAT_01427a00;
      }
      local_78 = *(undefined4 *)(ppcVar3 + 1);
      if (local_109 == '\0') {
        (**(code **)local_120)(&local_120);
      }
    }
  }
  local_118 = 5;
  local_120 = "sound";
                    /* try { // try from 00b85d0c to 00b85d17 has its CatchHandler @ 00b86000 */
  iVar5 = FUN_0070c664(piVar1,&local_120);
  if (iVar5 != param_3[4]) {
    local_120 = "sound";
    local_118 = 5;
                    /* try { // try from 00b85d30 to 00b85d3b has its CatchHandler @ 00b85ff0 */
    iVar5 = FUN_0070c664(piVar1,&local_120);
    piVar4 = &DAT_0148bbe8;
    if (iVar5 != param_3[4]) {
      piVar4 = (int *)(*(long *)(param_3 + 2) + (long)iVar5 * 0x28 + 0x10);
    }
    if (*piVar4 == 1) {
      if (local_99 == '\0') {
        FUN_0121cbc8(&local_b0,piVar4 + 2,0,0x7fffffff);
      }
      else {
                    /* try { // try from 00b85d7c to 00b85d9b has its CatchHandler @ 00b85fcc */
        FUN_0121c350(&local_b0,piVar4 + 2,0,0x7fffffff);
        local_99 = '\0';
      }
    }
  }
  local_118 = 6;
  local_120 = "action";
                    /* try { // try from 00b85db0 to 00b85dbb has its CatchHandler @ 00b85ffc */
  iVar5 = FUN_0070c664(piVar1,&local_120);
  if (iVar5 == param_3[4]) goto LAB_00b85e84;
  local_70 = *(undefined8 *)piVar1;
  local_140 = 0;
  uStack_138 = 0;
  local_148 = (char *)CONCAT44(local_148._4_4_,3);
                    /* try { // try from 00b85de8 to 00b85def has its CatchHandler @ 00b85fec */
  local_68 = param_3[4];
  FUN_00676408(&local_140,&local_70);
                    /* try { // try from 00b85df0 to 00b85dff has its CatchHandler @ 00b85fd8 */
  FUN_00b86b80(&local_120,param_2,&local_148);
  if (local_109 == '\0') {
    if (local_81 == '\0') {
      FUN_0121cd54(&local_98,&local_120,0,0x7fffffff);
    }
    else {
      local_98 = &local_8c;
      local_90 = 0;
      local_8c = 0;
      FUN_0121c688(&local_98,&local_120);
      local_81 = '\0';
    }
LAB_00b85e64:
    if (local_109 == '\0') {
      FUN_0121c4d4(&local_120);
      local_109 = '\x01';
    }
  }
  else if (local_81 == '\0') {
    FUN_0121c4d4();
    local_81 = '\x01';
    goto LAB_00b85e64;
  }
                    /* try { // try from 00b85e7c to 00b85e83 has its CatchHandler @ 00b85fd4 */
  FUN_01096c14(&local_148);
LAB_00b85e84:
  *(undefined1 *)((long)param_1 + 0x9f) = 1;
  *(undefined8 *)((long)param_1 + 0x97) = 0;
  *(undefined8 *)((long)param_1 + 0x8f) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00b85eb0 to 00b85eb7 has its CatchHandler @ 00b85ff8 */
  FUN_00b8880c((long)param_1 + 7U & 0xfffffffffffffff8,&local_108);
  *(undefined1 *)((long)param_1 + 0x9f) = 0;
  if (local_81 == '\0') {
    FUN_0121c4d4(&local_98);
    local_81 = '\x01';
  }
  if (local_99 == '\0') {
    FUN_0121c4d4(&local_b0);
    local_99 = '\x01';
  }
  FUN_0121c4d4(&local_c0);
  if (local_c1 == '\0') {
    FUN_0121c4d4(&local_d8);
    local_c1 = '\x01';
  }
  if (local_d9 == '\0') {
    FUN_0121c4d4(&local_f0);
    local_d9 = '\x01';
  }
  if (local_f1 == '\0') {
    FUN_0121c4d4(&local_108);
    return;
  }
  return;
}

