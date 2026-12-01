// rea decompile_all
// name: FUN_00ad2418
// address: 0xad2418
// body: available
// range: 0xad2418-0xad281f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad2418(char *param_1,undefined8 param_2)

{
  int iVar1;
  undefined ***pppuVar2;
  undefined8 uVar3;
  long lVar4;
  undefined **local_130;
  char *pcStack_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined3 uStack_10c;
  long *local_108;
  undefined **local_100;
  char *pcStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined3 uStack_dc;
  undefined ***local_d8;
  undefined **local_d0;
  char *pcStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  undefined ***local_a8;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  char *local_80;
  uint local_78;
  char local_74 [4];
  void *local_70;
  undefined8 local_68;
  char *local_60;
  uint local_58;
  
  FUN_00c7108c(auStack_a0);
                    /* try { // try from 00ad2448 to 00ad245b has its CatchHandler @ 00ad2880 */
  local_58 = __strlen_chk("sc.bson",8);
  local_58 = local_58 & ((int)local_58 >> 0x1f ^ 0xffffffffU);
  local_60 = "sc.bson";
                    /* try { // try from 00ad2468 to 00ad2473 has its CatchHandler @ 00ad2860 */
  FUN_00963450(auStack_a0,&local_60);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = '\0';
  FUN_0121c688(&local_80,auStack_a0);
  local_68 = local_88;
  local_70 = local_90;
  local_90 = (void *)0x0;
  local_88 = 0;
                    /* try { // try from 00ad24a8 to 00ad24b3 has its CatchHandler @ 00ad2848 */
  FUN_00a2cfa4(param_1,&local_80);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  if ((int)local_88 != 0) {
    iVar1 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_88 = 0x3fffffff7fffffff;
  local_90 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_a0);
  param_1[0x68] = '\0';
  param_1[0x69] = '\0';
  param_1[0x6a] = '\0';
  param_1[0x6b] = '\0';
  param_1[0x6c] = '\0';
  param_1[0x6d] = '\0';
  param_1[0x6e] = '\0';
  param_1[0x6f] = '\0';
  param_1[0x70] = '\0';
  param_1[0x71] = '\0';
  param_1[0x72] = '\0';
  param_1[0x73] = '\0';
  param_1[0x74] = '\0';
  param_1[0x75] = '\0';
  param_1[0x76] = '\0';
  param_1[0x77] = '\0';
  *(undefined ***)param_1 = &PTR_FUN_013d7490;
  *(undefined8 *)(param_1 + 0x60) = param_2;
                    /* try { // try from 00ad25e0 to 00ad260f has its CatchHandler @ 00ad28ac */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x2f60) + 0x18))
            (&local_60,*(long *)(DAT_014693a0 + 0x130) + 0x2f60);
  local_78 = local_58;
  local_80 = local_60;
  local_60 = (char *)0x0;
  local_58 = 0;
  FUN_0121c414(param_1 + 0x78,&local_80);
  param_1[0x88] = '\0';
  param_1[0x98] = '\0';
  param_1[0x99] = '\0';
  param_1[0x9a] = '\0';
  param_1[0x9b] = '\0';
  param_1[0xa8] = '\0';
  param_1[0xa9] = '\0';
  param_1[0xaa] = '\0';
  param_1[0xab] = '\0';
  param_1[0x9c] = '\0';
  *(char **)(param_1 + 0x90) = param_1 + 0x9c;
  param_1[0xac] = '\0';
  *(char **)(param_1 + 0xa0) = param_1 + 0xac;
  param_1[0xbc] = '\0';
  *(char **)(param_1 + 0xb0) = param_1 + 0xbc;
  param_1[0xcc] = '\0';
  *(char **)(param_1 + 0xc0) = param_1 + 0xcc;
  param_1[0xe4] = '\0';
  *(char **)(param_1 + 0xd8) = param_1 + 0xe4;
  param_1[0xf4] = '\0';
  *(char **)(param_1 + 0xe8) = param_1 + 0xf4;
  lVar4 = DAT_014693a0;
  param_1[0x104] = '\0';
  *(char **)(param_1 + 0xf8) = param_1 + 0x104;
  param_1[0xb8] = '\0';
  param_1[0xb9] = '\0';
  param_1[0xba] = '\0';
  param_1[0xbb] = '\0';
  param_1[200] = '\0';
  param_1[0xc9] = '\0';
  param_1[0xca] = '\0';
  param_1[0xcb] = '\0';
  param_1[0xd0] = '\0';
  param_1[0xe0] = '\0';
  param_1[0xe1] = '\0';
  param_1[0xe2] = '\0';
  param_1[0xe3] = '\0';
  param_1[0xf0] = '\0';
  param_1[0xf1] = '\0';
  param_1[0xf2] = '\0';
  param_1[0xf3] = '\0';
  param_1[0x100] = '\0';
  param_1[0x101] = '\0';
  param_1[0x102] = '\0';
  param_1[0x103] = '\0';
  param_1[0x114] = '\0';
  *(char **)(param_1 + 0x108) = param_1 + 0x114;
  param_1[0x110] = '\0';
  param_1[0x111] = '\0';
  param_1[0x112] = '\0';
  param_1[0x113] = '\0';
  param_1[0x118] = '\0';
  param_1[0x119] = '\0';
  if (*(long *)(lVar4 + 0x798) != 0) {
    local_a8 = &local_d0;
    uStack_ac = 0;
    uStack_b0 = 0;
    local_d0 = &PTR_LAB_013d74d8;
    local_c0 = &LAB_00ad28f4;
    uStack_b8 = 0;
                    /* try { // try from 00ad26e0 to 00ad272f has its CatchHandler @ 00ad2884 */
    pcStack_c8 = param_1;
    local_80 = param_1;
    lVar4 = FUN_00876e70(*(long *)(lVar4 + 0x798) + 0x38,&local_80);
    pppuVar2 = *(undefined ****)(lVar4 + 0x28);
    if (pppuVar2 != local_a8) {
      if (pppuVar2 != (undefined ***)0x0) {
        (*(code *)(*pppuVar2)[3])(pppuVar2,lVar4);
        *(undefined8 *)(lVar4 + 0x28) = 0;
      }
      if (local_a8 == (undefined ***)0x0) goto LAB_00ad2750;
      uVar3 = (*(code *)(*local_a8)[1])(local_a8,lVar4);
      *(undefined8 *)(lVar4 + 0x28) = uVar3;
      pppuVar2 = local_a8;
    }
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00ad2744 to 00ad274b has its CatchHandler @ 00ad2820 */
      (*(code *)(*pppuVar2)[3])(pppuVar2,&local_d0);
      local_a8 = (undefined ***)0x0;
    }
  }
LAB_00ad2750:
  local_e0 = 0;
  uStack_dc = 0;
  local_100 = &PTR_LAB_013d7518;
  local_d8 = &local_100;
  local_f0 = &LAB_00ad2930;
  uStack_e8 = 0;
                    /* try { // try from 00ad2784 to 00ad278f has its CatchHandler @ 00ad2838 */
  pcStack_f8 = param_1;
  local_80 = param_1;
  FUN_00a1dce4(*(long *)(param_1 + 0x60) + 0x2d8,&local_80,&local_100);
  if (local_d8 != (undefined ***)0x0) {
                    /* try { // try from 00ad27a0 to 00ad27a7 has its CatchHandler @ 00ad2828 */
    (*(code *)(*local_d8)[3])(local_d8,&local_100);
    local_d8 = (undefined ***)0x0;
  }
  local_110 = 0;
  uStack_10c = 0;
  local_130 = &PTR_LAB_013d74d8;
  local_120 = &LAB_00ad293c;
  uStack_118 = 0;
                    /* try { // try from 00ad27d8 to 00ad27e3 has its CatchHandler @ 00ad282c */
  pcStack_128 = param_1;
  local_108 = (long *)&local_130;
  local_80 = param_1;
  FUN_007ee408(*(long *)(param_1 + 0x60) + 0x2e8,&local_80,&local_130);
  if (local_108 != (long *)0x0) {
                    /* try { // try from 00ad27f4 to 00ad27fb has its CatchHandler @ 00ad2824 */
    (**(code **)(*local_108 + 0x18))(local_108,&local_130);
  }
  return;
}

