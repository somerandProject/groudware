// rea decompile_all
// name: FUN_0127f93c
// address: 0x127f93c
// body: available
// range: 0x127f93c-0x127fc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0127f93c(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  char *pcVar5;
  undefined8 *local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined **local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined8 *local_50;
  undefined1 local_48 [8];
  undefined8 *local_40;
  undefined4 local_38;
  
  pcVar5 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if ((pcVar5 == (char *)0x0) || (*pcVar5 != '\0')) {
    local_80 = &PTR_FUN_013a97c0;
    uStack_78 = 0;
    param_1[6] = &DAT_013a97e0;
    param_1[7] = &DAT_0149bf48;
    param_1[8] = &PTR_FUN_013a97c0;
    param_1[9] = 0;
    FUN_0126cb58(&local_80);
    param_1[5] = &PTR_LAB_013abcc0;
    param_1[6] = &PTR_LAB_013abce8;
                    /* try { // try from 0127f9ac to 0127f9bf has its CatchHandler @ 0127fccc */
    FUN_012a0ee8(param_1,&PTR_PTR_013abb68,0);
    *param_1 = &PTR_LAB_013abae8;
    param_1[5] = &PTR_LAB_013abb28;
    param_1[6] = &PTR_LAB_013abb50;
  }
  else {
    local_58 = 0;
    local_60 = (undefined4 *)local_54;
    local_54[0] = 0;
                    /* try { // try from 0127f9f0 to 0127f9f7 has its CatchHandler @ 0127fcb8 */
    FUN_012b58f0(&local_80);
    local_50 = (undefined8 *)(local_48 + 4);
    local_48 = (undefined1  [8])0x0;
                    /* try { // try from 0127fa08 to 0127fa13 has its CatchHandler @ 0127fc94 */
    FUN_010816cc(&local_80,&local_50,local_68 & 0xffffffff);
    local_40 = (undefined8 *)&DAT_002bc31a;
    if (local_50 != (undefined8 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48._0_4_;
                    /* try { // try from 0127fa34 to 0127fa3f has its CatchHandler @ 0127fc90 */
    uVar2 = FUN_0107fb68(&local_40,&local_60);
    FUN_0121c4d4(&local_50);
    if ((int)local_68 != 0) {
      iVar1 = (int)local_68 + -1;
      local_68 = CONCAT44(local_68._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_68;
        local_68._4_4_ = (int)(local_68 >> 0x20);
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
    if ((uVar2 & 1) == 0) {
      local_80 = &PTR_FUN_013a97c0;
      uStack_78 = 0;
      param_1[6] = &DAT_013a97e0;
      param_1[7] = &DAT_0149bf48;
      param_1[8] = &PTR_FUN_013a97c0;
      param_1[9] = 0;
      FUN_0126cb58(&local_80);
      param_1[5] = &PTR_LAB_013abcc0;
      param_1[6] = &PTR_LAB_013abce8;
                    /* try { // try from 0127fb80 to 0127fb93 has its CatchHandler @ 0127fc68 */
      FUN_012a0ee8(param_1,&PTR_PTR_013abb68,0);
      *param_1 = &PTR_LAB_013abae8;
      param_1[5] = &PTR_LAB_013abb28;
      param_1[6] = &PTR_LAB_013abb50;
    }
    else {
                    /* try { // try from 0127fad0 to 0127fad7 has its CatchHandler @ 0127fc8c */
      puVar3 = operator_new(0x10);
      *puVar3 = 0;
      puVar3[1] = 0;
      local_90 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_90 = local_60;
      }
      local_88 = local_58;
                    /* try { // try from 0127fafc to 0127fb07 has its CatchHandler @ 0127fc7c */
      local_40 = puVar3;
      uVar2 = FUN_01097108(puVar3,&local_90,0);
      if ((uVar2 & 1) == 0) {
        local_80 = &PTR_FUN_013a97c0;
        uStack_78 = 0;
        param_1[6] = &DAT_013a97e0;
        param_1[7] = &DAT_0149bf48;
        param_1[8] = &PTR_FUN_013a97c0;
        param_1[9] = 0;
        FUN_0126cb58(&local_80);
        param_1[5] = &PTR_LAB_013abcc0;
        param_1[6] = &PTR_LAB_013abce8;
                    /* try { // try from 0127fbec to 0127fbff has its CatchHandler @ 0127fc44 */
        FUN_012a0ee8(param_1,&PTR_PTR_013abb68,0);
        *param_1 = &PTR_LAB_013abae8;
        param_1[5] = &PTR_LAB_013abb28;
        param_1[6] = &PTR_LAB_013abb50;
        FUN_00769b60(puVar3);
        operator_delete(puVar3);
      }
      else {
        local_40 = (undefined8 *)0x0;
                    /* try { // try from 0127fb14 to 0127fb1f has its CatchHandler @ 0127fc58 */
        local_98 = puVar3;
        FUN_0127f26c(param_1,&local_98);
        puVar3 = local_98;
        if (local_98 != (undefined8 *)0x0) {
          FUN_00769b60(local_98);
          operator_delete(puVar3);
        }
        local_98 = (undefined8 *)0xffffffffffffffff;
      }
    }
    FUN_0121c4d4(&local_60);
  }
  return;
}

