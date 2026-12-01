// rea decompile_all
// name: FUN_01110b58
// address: 0x1110b58
// body: available
// range: 0x1110b58-0x1110e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01110b58(undefined8 param_1,long param_2,undefined8 *param_3,long *param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 *local_d8;
  undefined4 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  void *local_90;
  undefined4 local_88;
  int local_84;
  void *local_80;
  undefined8 local_78;
  void *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_70 = (void *)0x0;
  local_68 = 0;
                    /* try { // try from 01110b88 to 01110b8f has its CatchHandler @ 01110ee0 */
  FUN_01118aac(&local_90);
  iVar4 = (int)param_4[1];
  if (iVar4 != 0) {
    uVar10 = 0;
    lVar12 = *param_4;
    do {
                    /* try { // try from 01110ba8 to 01110bb3 has its CatchHandler @ 01110ef4 */
      FUN_01118d24(&local_90,uVar10 & 0xffffffff,*(undefined1 *)(lVar12 + uVar10));
                    /* try { // try from 01110bb4 to 01110bbb has its CatchHandler @ 01110ef8 */
      iVar3 = FUN_01118b94(&local_90);
      if (iVar3 != 0) {
        iVar4 = (int)uVar10;
        break;
      }
      uVar10 = uVar10 + 1;
    } while ((long)iVar4 != uVar10);
  }
                    /* try { // try from 01110bd4 to 01110bdb has its CatchHandler @ 01110edc */
  iVar3 = FUN_01118b94(&local_90);
  if (iVar3 == 0) {
                    /* try { // try from 01110be0 to 01110bfb has its CatchHandler @ 01110ee8 */
    FUN_01118d24(&local_90,iVar4,0xfffffffe);
  }
  FUN_01118bbc(&local_90,&local_70);
  if ((int)local_68 == 0) {
    iVar4 = FUN_0121de88(param_4,0x3c,0);
    uVar5 = 0;
    if (iVar4 == 0x7fffffff) goto LAB_01110da8;
    FUN_0121d9a4(param_4,0,iVar4);
    iVar4 = (int)param_4[1];
    if (iVar4 != 0) {
      uVar10 = 0;
      lVar12 = *param_4;
      do {
                    /* try { // try from 01110c70 to 01110c7b has its CatchHandler @ 01110ef0 */
        FUN_01118d24(&local_90,uVar10 & 0xffffffff,*(undefined1 *)(lVar12 + uVar10));
                    /* try { // try from 01110c7c to 01110c83 has its CatchHandler @ 01110eec */
        iVar3 = FUN_01118b94(&local_90);
        if (iVar3 != 0) {
          iVar4 = (int)uVar10;
          break;
        }
        uVar10 = uVar10 + 1;
      } while ((long)iVar4 != uVar10);
    }
                    /* try { // try from 01110e58 to 01110e5f has its CatchHandler @ 01110e8c */
    iVar3 = FUN_01118b94(&local_90);
    if (iVar3 == 0) {
                    /* try { // try from 01110e64 to 01110e7f has its CatchHandler @ 01110e90 */
      FUN_01118d24(&local_90,iVar4,0xfffffffe);
    }
    FUN_01118bbc(&local_90,&local_70);
    if ((int)local_68 != 0) goto LAB_01110c04;
  }
  else {
LAB_01110c04:
    lVar12 = *(long *)((long)local_70 + (long)(int)local_68 * 0x20 + -0x10);
    if (*(int *)(lVar12 + 8) != 0x18) {
      uStack_58 = param_3[1];
      local_60 = *param_3;
      uVar9 = *(undefined8 *)(lVar12 + 0x10);
                    /* try { // try from 01110ca4 to 01110cab has its CatchHandler @ 01110ec8 */
      local_c8 = FUN_0121b4a8(&local_60);
                    /* try { // try from 01110cb0 to 01110cbb has its CatchHandler @ 01110e94 */
      FUN_0122c578(&local_c0,&local_c8);
      if (*(int *)(local_c8 + -4) != 0) {
        pvVar11 = (void *)(local_c8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar4 == 1) {
          operator_delete__(pvVar11);
        }
      }
      local_d8 = &DAT_002bc31a;
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        local_d8 = (undefined4 *)*param_4;
      }
      local_d0 = (undefined4)param_4[1];
                    /* try { // try from 01110d08 to 01110d37 has its CatchHandler @ 01110ecc */
      uVar5 = FUN_01113fec(param_1,&local_c0,uVar9,&local_d8);
      if ((uVar5 & 1) != 0) {
        uStack_e8 = param_3[1];
        local_f0 = *param_3;
        puVar6 = (undefined8 *)FUN_0081a9b4(param_2 + 0x10,&local_f0);
        uVar9 = *puVar6;
        uVar1 = puVar6[1];
        *puVar6 = local_c0;
        uVar7 = puVar6[2];
        uVar13 = puVar6[3];
        uVar8 = puVar6[4];
        puVar6[1] = local_b8;
        puVar6[2] = local_b0;
        *(undefined4 *)(puVar6 + 3) = (undefined4)local_a8;
        *(undefined4 *)((long)puVar6 + 0x1c) = local_a8._4_4_;
        uVar14 = puVar6[5];
        puVar6[4] = local_a0;
        *(undefined4 *)(puVar6 + 5) = (undefined4)local_98;
        *(undefined4 *)((long)puVar6 + 0x2c) = local_98._4_4_;
        local_c0 = uVar9;
        local_b8 = uVar1;
        local_b0 = uVar7;
        local_a8 = uVar13;
        local_a0 = uVar8;
        local_98 = uVar14;
      }
      FUN_0122c6f4(&local_c0);
      goto LAB_01110da8;
    }
  }
  uVar5 = 0;
LAB_01110da8:
  uVar2 = local_78._4_4_;
  lVar12 = (long)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_80,0,lVar12 << 5);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_88 = 0;
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  if (local_84 != 0) {
    memset(local_90,0,(long)local_84 << 2);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  uVar2 = local_68._4_4_;
  lVar12 = (long)(int)local_68._4_4_;
  local_68 = (ulong)local_68._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_70,0,lVar12 << 5);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return uVar5 & 1;
}

