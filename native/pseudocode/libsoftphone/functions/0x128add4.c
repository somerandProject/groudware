// rea decompile_all
// name: FUN_0128add4
// address: 0x128add4
// body: available
// range: 0x128add4-0x128b10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0128add4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  void *pvVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  long local_140;
  undefined8 uStack_138;
  undefined **local_130;
  undefined8 uStack_128;
  undefined8 *local_108;
  undefined1 auStack_f8 [16];
  undefined **local_e8;
  long alStack_e0 [4];
  undefined **local_c0;
  undefined8 *local_b8;
  undefined **local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  void *local_80;
  undefined8 local_78;
  long local_70;
  undefined8 uStack_68;
  
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  FUN_012253dc(auStack_90,&local_a0);
  if ((int)local_78 != 0) {
    local_e8 = &PTR_FUN_013a97c0;
    alStack_e0[0] = 0;
    param_1[5] = &DAT_013a97e0;
    param_1[6] = &DAT_0149d008;
    param_1[7] = &PTR_FUN_013a97c0;
    param_1[8] = 0;
    FUN_0126cb58(&local_e8);
                    /* try { // try from 0128ae48 to 0128ae5b has its CatchHandler @ 0128b170 */
    FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
    *param_1 = &PTR_LAB_013c2eb8;
    param_1[5] = &PTR_LAB_013c2ee0;
    iVar6 = (int)local_78;
    goto joined_r0x0128b050;
  }
  local_130 = &PTR_FUN_013a97c0;
  uStack_128 = 0;
  local_c0 = (undefined **)&DAT_013a97e0;
  local_b8 = &DAT_0149d008;
  local_b0 = &PTR_FUN_013a97c0;
  local_a8 = 0;
  FUN_0126cb58(&local_130);
                    /* try { // try from 0128ae90 to 0128aea3 has its CatchHandler @ 0128b158 */
  FUN_012a0ee8(&local_e8,&PTR_PTR_013c2ef8,0);
  local_e8 = &PTR_LAB_013c2eb8;
  local_c0 = &PTR_LAB_013c2ee0;
                    /* try { // try from 0128aeb8 to 0128aebf has its CatchHandler @ 0128b15c */
  uVar2 = FUN_012a1064(param_2);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 0128af10 to 0128af17 has its CatchHandler @ 0128b14c */
    plVar3 = (long *)FUN_012a1534(param_2);
                    /* try { // try from 0128af1c to 0128af23 has its CatchHandler @ 0128b148 */
    iVar6 = FUN_008be8b4(plVar3,auStack_90);
    if (iVar6 != (int)plVar3[1]) {
                    /* try { // try from 0128af9c to 0128afa7 has its CatchHandler @ 0128b114 */
      FUN_012937a8(&local_130,*plVar3 + (long)iVar6 * 0x28 + 0x10,param_2);
                    /* try { // try from 0128afa8 to 0128afb7 has its CatchHandler @ 0128b110 */
      FUN_012a0ff0(&local_e8,&local_130);
      goto LAB_0128afb8;
    }
    local_130 = &PTR_FUN_013a97c0;
    uStack_128 = 0;
    param_1[5] = &DAT_013a97e0;
    param_1[6] = &DAT_0149d008;
    param_1[7] = &PTR_FUN_013a97c0;
    param_1[8] = 0;
    FUN_0126cb58(&local_130);
                    /* try { // try from 0128af44 to 0128af57 has its CatchHandler @ 0128b130 */
    FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
LAB_0128b030:
    *param_1 = &PTR_LAB_013c2eb8;
    param_1[5] = &PTR_LAB_013c2ee0;
  }
  else {
                    /* try { // try from 0128aec4 to 0128aecb has its CatchHandler @ 0128b154 */
    plVar3 = (long *)FUN_012a15a4(param_2);
                    /* try { // try from 0128aed0 to 0128aed7 has its CatchHandler @ 0128b150 */
    iVar6 = FUN_008be8b4(plVar3,auStack_90);
    if (iVar6 == (int)plVar3[1]) {
      local_130 = &PTR_FUN_013a97c0;
      uStack_128 = 0;
      param_1[5] = &DAT_013a97e0;
      param_1[6] = &DAT_0149d008;
      param_1[7] = &PTR_FUN_013a97c0;
      param_1[8] = 0;
      FUN_0126cb58(&local_130);
                    /* try { // try from 0128aef8 to 0128af0b has its CatchHandler @ 0128b134 */
      FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
      goto LAB_0128b030;
    }
                    /* try { // try from 0128af6c to 0128af77 has its CatchHandler @ 0128b12c */
    FUN_01293668(&local_130,*plVar3 + (long)iVar6 * 0x28 + 0x10,param_2);
                    /* try { // try from 0128af78 to 0128af87 has its CatchHandler @ 0128b118 */
    FUN_012a0ff0(&local_e8,&local_130);
LAB_0128afb8:
    local_108 = &DAT_013a97e0;
    FUN_0126cb58(auStack_f8);
    if (local_70 == 0) {
      uVar5 = *(undefined8 *)((long)alStack_e0 + (long)local_e8[-3]);
      lVar7 = *(long *)((long)(alStack_e0 + 2) + (long)local_e8[-3]);
      param_1[5] = &DAT_013a97e0;
      param_1[6] = uVar5;
      param_1[8] = lVar7;
      if (lVar7 != 0) {
        *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
      }
      param_1[7] = &PTR_FUN_013a97c0;
                    /* try { // try from 0128b01c to 0128b02f has its CatchHandler @ 0128b10c */
      FUN_012a0f98(param_1,&PTR_PTR_013c2ef8,&local_e8);
      goto LAB_0128b030;
    }
    uStack_138 = uStack_68;
    local_140 = local_70;
                    /* try { // try from 0128afd4 to 0128afe3 has its CatchHandler @ 0128b15c */
    FUN_0129501c(param_1,&local_e8,&local_140);
  }
  local_c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b0);
  iVar6 = (int)local_78;
joined_r0x0128b050:
  if (iVar6 != 0) {
    iVar4 = iVar6;
    while( true ) {
      pvVar1 = local_80;
      iVar6 = iVar6 + -1;
      lVar7 = (long)iVar4 + -1;
      local_78 = CONCAT44(local_78._4_4_,(int)lVar7);
      pcVar8 = (char *)((long)local_80 + lVar7 * 0x28 + 0x27);
      if (*pcVar8 == '\0') {
        FUN_0121c4d4((long)local_80 + lVar7 * 0x28 + 0x10);
        *pcVar8 = '\x01';
      }
      FUN_0121c4d4((void *)((long)pvVar1 + lVar7 * 0x28));
      if (iVar6 == 0) break;
      iVar4 = (int)local_78;
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ * 0x28);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_90);
  return;
}

