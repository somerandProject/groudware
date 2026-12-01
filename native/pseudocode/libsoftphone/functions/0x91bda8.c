// rea decompile_all
// name: FUN_0091bda8
// address: 0x91bda8
// body: available
// range: 0x91bda8-0x91c22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0091bda8(long *param_1,long *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  long *plVar6;
  undefined1 auStack_d8 [16];
  undefined4 *local_c8;
  undefined4 local_c0;
  long *local_b8;
  undefined4 *local_b0;
  int local_a8;
  long *local_a0;
  int local_98;
  void *local_90;
  undefined1 auStack_88 [16];
  long *local_78;
  int local_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  long *local_40;
  int local_38;
  
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  local_60 = "scripts/autoCall.lua";
  local_58 = 0x14;
                    /* try { // try from 0091bdec to 0091bdf7 has its CatchHandler @ 0091c310 */
  uVar4 = FUN_00c5b7a8(&local_60,&local_50);
  if ((uVar4 & 1) == 0) {
    plVar6 = (long *)*param_2;
    if (plVar6 != (long *)0x0) {
      *(int *)((long)plVar6 + 0xa4) = *(int *)((long)plVar6 + 0xa4) + 1;
    }
                    /* try { // try from 0091bf8c to 0091bf9b has its CatchHandler @ 0091c2b8 */
    local_a0 = plVar6;
    FUN_0121c350(&local_40,plVar6 + 0xb,0,0x7fffffff);
    if (plVar6 != (long *)0x0) {
      if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 0091bfb0 to 0091bfb7 has its CatchHandler @ 0091c274 */
        FUN_0096ea60(plVar6);
      }
      iVar2 = *(int *)((long)plVar6 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    local_68 = (long *)*param_2;
    if (local_68 != (long *)0x0) {
      *(int *)((long)local_68 + 0xa4) = *(int *)((long)local_68 + 0xa4) + 1;
    }
    local_78 = (long *)&DAT_002bc31a;
    if (local_40 != (long *)0x0) {
      local_78 = local_40;
    }
    local_70 = local_38;
                    /* try { // try from 0091c010 to 0091c027 has its CatchHandler @ 0091c2a0 */
    FUN_0121c350(auStack_88,&DAT_0145a060,0,0x7fffffff);
                    /* try { // try from 0091c030 to 0091c043 has its CatchHandler @ 0091c290 */
    uVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_68,&local_78,auStack_88);
    FUN_0121c4d4(auStack_88);
    plVar6 = local_68;
    if (local_68 != (long *)0x0) {
      if ((int)local_68[0x14] - 1U < 2) {
                    /* try { // try from 0091c068 to 0091c06f has its CatchHandler @ 0091c270 */
        FUN_0096ea60(local_68);
      }
      iVar2 = *(int *)((long)plVar6 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    FUN_0121c4d4(&local_40);
    goto LAB_0091c210;
  }
                    /* try { // try from 0091bdfc to 0091be03 has its CatchHandler @ 0091c2fc */
  pvVar5 = operator_new(8);
                    /* try { // try from 0091be08 to 0091be0b has its CatchHandler @ 0091c2ec */
  FUN_00997e18();
  local_40 = (long *)*param_2;
  if (local_40 != (long *)0x0) {
    *(int *)((long)local_40 + 0xa4) = *(int *)((long)local_40 + 0xa4) + 1;
  }
                    /* try { // try from 0091be28 to 0091be33 has its CatchHandler @ 0091c2dc */
  local_90 = pvVar5;
  FUN_00996c80(pvVar5,&local_40);
  plVar6 = local_40;
  if (local_40 != (long *)0x0) {
    if ((int)local_40[0x14] - 1U < 2) {
                    /* try { // try from 0091be4c to 0091be53 has its CatchHandler @ 0091c278 */
      FUN_0096ea60(local_40);
    }
    iVar2 = *(int *)((long)plVar6 + 0xa4);
    iVar1 = iVar2 + -1;
    *(int *)((long)plVar6 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar2 < 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  if (*(char *)((long)param_2 + 0x1b) == '\0') {
                    /* try { // try from 0091be80 to 0091be87 has its CatchHandler @ 0091c300 */
    FUN_00996e00(pvVar5,param_2 + 1);
  }
                    /* try { // try from 0091bec0 to 0091bec7 has its CatchHandler @ 0091c2d8 */
  (**(code **)(**(long **)(*(long *)(DAT_014693a0 + 0x118) + 0x1fbU & 0xfffffffffffffff8) + 0x10))
            (&local_40);
                    /* try { // try from 0091bec8 to 0091bed3 has its CatchHandler @ 0091c2c8 */
  FUN_00996ee0(pvVar5,&local_40);
  FUN_007ccbcc(&local_40);
                    /* try { // try from 0091bedc to 0091beeb has its CatchHandler @ 0091c300 */
  uVar4 = FUN_009980b8(pvVar5,&local_50,0);
  if ((uVar4 & 1) == 0) {
LAB_0091c09c:
    uVar3 = 0;
  }
  else {
    local_38 = 0x11;
    local_40 = (long *)0x2b0a09;
                    /* try { // try from 0091bf04 to 0091bf0f has its CatchHandler @ 0091c28c */
    FUN_0121c414(&local_a0,&local_40);
                    /* try { // try from 0091bf10 to 0091bf1f has its CatchHandler @ 0091c27c */
    uVar4 = FUN_009980b8(pvVar5,&local_a0,0);
    FUN_0121c4d4(&local_a0);
    if ((uVar4 & 1) == 0) goto LAB_0091c09c;
                    /* try { // try from 0091bf30 to 0091bf3b has its CatchHandler @ 0091c26c */
    FUN_0091d2e4(&local_a0,pvVar5);
    if (local_98 == 0) {
                    /* try { // try from 0091c0a4 to 0091c0bb has its CatchHandler @ 0091c268 */
      FUN_0121c350(&local_b0,&DAT_0145a060,0,0x7fffffff);
    }
    else {
      local_38 = local_98;
      local_40 = (long *)&DAT_002bc31a;
      if (local_a0 != (long *)0x0) {
        local_40 = local_a0;
      }
                    /* try { // try from 0091bf60 to 0091bf6b has its CatchHandler @ 0091c268 */
      FUN_0121c414(&local_b0,&local_40);
    }
    __s1 = &DAT_002bc31a;
    if (local_b0 != (undefined4 *)0x0) {
      __s1 = local_b0;
    }
    __s2 = &DAT_002bc31a;
    if (DAT_0145a050 != (undefined4 *)0x0) {
      __s2 = DAT_0145a050;
    }
    if ((local_a8 == DAT_0145a058) &&
       ((local_a8 == 0 || (iVar2 = memcmp(__s1,__s2,(long)local_a8), iVar2 == 0)))) {
      uVar3 = 0;
    }
    else {
      param_2 = (long *)*param_2;
      if (param_2 != (long *)0x0) {
        *(int *)((long)param_2 + 0xa4) = *(int *)((long)param_2 + 0xa4) + 2;
      }
      local_c0 = (undefined4)param_2[0xc];
      local_c8 = &DAT_002bc31a;
      if ((undefined4 *)param_2[0xb] != (undefined4 *)0x0) {
        local_c8 = (undefined4 *)param_2[0xb];
      }
                    /* try { // try from 0091c134 to 0091c147 has its CatchHandler @ 0091c248 */
      local_b8 = param_2;
      local_40 = param_2;
      FUN_0121c350(auStack_d8,&local_b0,0,0x7fffffff);
                    /* try { // try from 0091c150 to 0091c163 has its CatchHandler @ 0091c238 */
      uVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_b8,&local_c8,auStack_d8);
      FUN_0121c4d4(auStack_d8);
      if ((int)param_2[0x14] - 1U < 2) {
                    /* try { // try from 0091c180 to 0091c187 has its CatchHandler @ 0091c234 */
        FUN_0096ea60(param_2);
      }
      iVar2 = *(int *)((long)param_2 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)param_2 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*param_2 + 8))(param_2);
      }
      plVar6 = local_b8;
      if (local_b8 != (long *)0x0) {
        if ((int)local_b8[0x14] - 1U < 2) {
                    /* try { // try from 0091c1c0 to 0091c1c7 has its CatchHandler @ 0091c230 */
          FUN_0096ea60(local_b8);
        }
        iVar2 = *(int *)((long)plVar6 + 0xa4);
        iVar1 = iVar2 + -1;
        *(int *)((long)plVar6 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar2 < 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_a0);
  }
  FUN_00998098(pvVar5);
  operator_delete(pvVar5);
LAB_0091c210:
  FUN_0121c4d4(&local_50);
  return uVar3 & 1;
}

