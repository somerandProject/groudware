// rea decompile_all
// name: FUN_01281090
// address: 0x1281090
// body: available
// range: 0x1281090-0x12813cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01281090(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  void *pvVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  long local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  long alStack_e8 [4];
  undefined8 *local_c8;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined **local_88;
  int local_80;
  void *local_78;
  undefined8 local_70;
  long local_68;
  undefined8 uStack_60;
  undefined **local_58;
  int iStack_50;
  undefined4 uStack_4c;
  ulong local_48;
  
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  FUN_012253dc(&local_88,&local_a0);
  if ((int)local_70 == 0) {
    local_48 = 0;
    local_f0 = (undefined **)&DAT_002bc31a;
    if (local_88 != (undefined **)0x0) {
      local_f0 = local_88;
    }
    iStack_50 = local_80;
    alStack_e8[0] = CONCAT44(uStack_4c,local_80);
                    /* try { // try from 01281140 to 01281157 has its CatchHandler @ 0128140c */
    local_58 = local_f0;
    uVar2 = FUN_01051e1c(&local_48,0xffffffff80000000,0x7fffffff,&local_f0,&local_58);
    if (((uVar2 & 1) == 0) || (iStack_50 != 0)) {
      local_f0 = &PTR_FUN_013a97c0;
      alStack_e8[0] = 0;
      param_1[7] = &PTR_FUN_013a97c0;
      param_1[8] = 0;
      param_1[5] = &DAT_013a97e0;
      param_1[6] = &DAT_0149d008;
      FUN_0126cb58(&local_f0);
                    /* try { // try from 01281190 to 012811a3 has its CatchHandler @ 01281408 */
      FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
    }
    else {
      iVar7 = (int)local_48;
      uVar2 = local_48 & 0xffffffff;
                    /* try { // try from 01281218 to 0128121f has its CatchHandler @ 01281404 */
      plVar3 = (long *)FUN_012a1534(param_2);
      if ((-1 < iVar7) && (iVar7 < (int)plVar3[1])) {
                    /* try { // try from 01281234 to 01281257 has its CatchHandler @ 01281400 */
        uVar4 = FUN_012a1064(param_2);
        if ((uVar4 & 1) == 0) {
                    /* try { // try from 012812a0 to 012812bf has its CatchHandler @ 01281400 */
          plVar3 = (long *)FUN_012a15a4(param_2);
          FUN_01293668(&local_f0,*plVar3 + uVar2 * 0x18,param_2);
        }
        else {
          FUN_012937a8(&local_f0,*plVar3 + uVar2 * 0x18,param_2);
        }
        if (local_68 == 0) {
          uVar6 = *(undefined8 *)((long)alStack_e8 + (long)local_f0[-3]);
          lVar8 = *(long *)((long)alStack_e8 + (long)(local_f0[-3] + 0x10));
          param_1[5] = &DAT_013a97e0;
          param_1[6] = uVar6;
          param_1[8] = lVar8;
          if (lVar8 != 0) {
            *(int *)(lVar8 + 4) = *(int *)(lVar8 + 4) + 1;
          }
          param_1[7] = &PTR_FUN_013a97c0;
                    /* try { // try from 01281328 to 0128133b has its CatchHandler @ 012813cc */
          FUN_012a0f98(param_1,&PTR_PTR_013c2ef8,&local_f0);
          *param_1 = &PTR_LAB_013c2eb8;
          param_1[5] = &PTR_LAB_013c2ee0;
        }
        else {
          uStack_f8 = uStack_60;
          local_100 = local_68;
                    /* try { // try from 012812d0 to 012812df has its CatchHandler @ 012813e0 */
          FUN_0129501c(param_1,&local_f0,&local_100);
        }
        local_c8 = &DAT_013a97e0;
        FUN_0126cb58(auStack_b8);
        iVar7 = (int)local_70;
        goto joined_r0x0128136c;
      }
      local_f0 = &PTR_FUN_013a97c0;
      alStack_e8[0] = 0;
      param_1[7] = &PTR_FUN_013a97c0;
      param_1[8] = 0;
      param_1[5] = &DAT_013a97e0;
      param_1[6] = &DAT_0149d008;
      FUN_0126cb58(&local_f0);
                    /* try { // try from 01281288 to 0128129b has its CatchHandler @ 012813fc */
      FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
    }
  }
  else {
    local_f0 = &PTR_FUN_013a97c0;
    alStack_e8[0] = 0;
    param_1[7] = &PTR_FUN_013a97c0;
    param_1[8] = 0;
    param_1[5] = &DAT_013a97e0;
    param_1[6] = &DAT_0149d008;
    FUN_0126cb58(&local_f0);
                    /* try { // try from 012810fc to 0128110f has its CatchHandler @ 01281414 */
    FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
  }
  *param_1 = &PTR_LAB_013c2eb8;
  param_1[5] = &PTR_LAB_013c2ee0;
  iVar7 = (int)local_70;
joined_r0x0128136c:
  if (iVar7 != 0) {
    iVar5 = iVar7;
    while( true ) {
      pvVar1 = local_78;
      iVar7 = iVar7 + -1;
      lVar8 = (long)iVar5 + -1;
      local_70 = CONCAT44(local_70._4_4_,(int)lVar8);
      pcVar9 = (char *)((long)local_78 + lVar8 * 0x28 + 0x27);
      if (*pcVar9 == '\0') {
        FUN_0121c4d4((long)local_78 + lVar8 * 0x28 + 0x10);
        *pcVar9 = '\x01';
      }
      FUN_0121c4d4((void *)((long)pvVar1 + lVar8 * 0x28));
      if (iVar7 == 0) break;
      iVar5 = (int)local_70;
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ * 0x28);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  local_78 = (void *)0xffffffffffffffff;
  local_70 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_88);
  return;
}

