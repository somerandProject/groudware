// rea decompile_all
// name: FUN_00b800b8
// address: 0xb800b8
// body: available
// range: 0xb800b8-0xb805ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b800b8(long *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long **pplVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long **local_180;
  undefined8 uStack_178;
  undefined4 *local_150;
  int local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  long *local_110;
  undefined1 auStack_104 [4];
  long local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  int local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long *local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined4 local_a8;
  long **local_a0;
  ulong uStack_98;
  char *local_90;
  undefined8 uStack_88;
  long *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long **local_70;
  undefined8 uStack_68;
  undefined8 local_48;
  
  plVar10 = (long *)(param_2 + 0x10);
  uStack_178 = CONCAT44(uStack_178._4_4_,2);
  local_180 = (long **)&DAT_00286a4e;
  uVar2 = FUN_0122bc3c(plVar10,&local_180,0xffffffff);
  if (((int)uVar2 < 0) || (lVar11 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar11 == 0)) {
    lVar11 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar11 + 8) + -4) != 0) {
    uVar4 = FUN_00bb8808();
    puVar8 = *(undefined4 **)(lVar11 + 8);
    local_e0 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      local_e0 = puVar8;
    }
    local_d8 = puVar8[-1];
    FUN_00adc8b0(uVar4,&local_e0);
  }
  uStack_178 = CONCAT44(uStack_178._4_4_,1);
  local_180 = (long **)&DAT_002ab26f;
  uVar2 = FUN_0122bc3c(plVar10,&local_180,0xffffffff);
  if (((int)uVar2 < 0) || (lVar12 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  uStack_178 = CONCAT44(uStack_178._4_4_,1);
  local_180 = (long **)&DAT_00281788;
  uVar2 = FUN_0122bc3c(plVar10,&local_180,0xffffffff);
  if (((int)uVar2 < 0) || (lVar5 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar5 == 0)) {
    lVar5 = FUN_0122c33c();
  }
  lVar5 = *(long *)(lVar5 + 8);
  if (*(int *)(lVar5 + -4) != 0) {
    FUN_013a0a00(1,lVar5 + -8);
    lVar6 = lVar5;
    if (*(int *)(lVar5 + -4) != 0) goto LAB_00b80264;
  }
  uStack_178 = CONCAT44(uStack_178._4_4_,8);
  local_180 = (long **)0x2a8741;
                    /* try { // try from 00b801fc to 00b8021f has its CatchHandler @ 00b80678 */
  uVar2 = FUN_0122bc3c(plVar10,&local_180,0xffffffff);
  if (((int)uVar2 < 0) || (lVar6 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  lVar6 = *(long *)(lVar6 + 8);
  if (*(int *)(lVar6 + -4) != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  if (*(int *)(lVar5 + -4) != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar5 + -8));
    if (iVar3 == 1) {
      operator_delete__((void *)(lVar5 + -8));
    }
  }
LAB_00b80264:
  uStack_178 = CONCAT44(uStack_178._4_4_,1);
  local_180 = (long **)&DAT_002762ef;
                    /* try { // try from 00b80278 to 00b8029b has its CatchHandler @ 00b806a4 */
  uVar2 = FUN_0122bc3c(plVar10,&local_180,0xffffffff);
  if (((int)uVar2 < 0) || (lVar5 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar5 == 0)) {
    lVar5 = FUN_0122c33c();
  }
  uStack_178 = CONCAT44(uStack_178._4_4_,0xb);
  local_180 = (long **)0x28cdf9;
                    /* try { // try from 00b802b4 to 00b802d7 has its CatchHandler @ 00b806a0 */
  uVar2 = FUN_0122bc3c(plVar10,&local_180,0xffffffff);
  if (((int)uVar2 < 0) || (lVar13 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar13 == 0)) {
    lVar13 = FUN_0122c33c();
  }
  pplVar9 = *(long ***)(lVar5 + 8);
  local_48 = 0;
  if (*(int *)((long)pplVar9 + -4) != 0) {
    uStack_68 = CONCAT44(uStack_68._4_4_,*(int *)((long)pplVar9 + -4));
    local_80 = (long *)0x0;
    uStack_178 = uStack_68;
                    /* try { // try from 00b80300 to 00b8033f has its CatchHandler @ 00b8067c */
    local_180 = pplVar9;
    local_70 = pplVar9;
    uVar7 = FUN_01051e1c(&local_80,0xffffffff80000000,0x7fffffff,&local_180,&local_70);
    if ((uVar7 & 1) == 0) {
      plVar10 = (long *)0x0;
    }
    else {
      plVar10 = local_80;
      if ((int)uStack_68 != 0) {
        plVar10 = (long *)0x0;
      }
    }
    FUN_01220304(&local_48,(ulong)plVar10 & 0xffffffff);
  }
                    /* try { // try from 00b80340 to 00b8035b has its CatchHandler @ 00b806a8 */
  uVar4 = FUN_00bb8808();
  local_f8 = *(undefined4 *)(lVar6 + -4);
  local_100 = lVar6;
  FUN_00ad78bc(&local_f0,uVar4,&local_100);
  puVar8 = *(undefined4 **)(lVar11 + 8);
  local_118 = puVar8[-1];
  local_120 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    local_120 = puVar8;
  }
  puVar8 = *(undefined4 **)(lVar13 + 8);
  local_128 = puVar8[-1];
  local_130 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    local_130 = puVar8;
  }
  puVar8 = *(undefined4 **)(lVar12 + 8);
  local_138 = puVar8[-1];
  local_140 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    local_140 = puVar8;
  }
  local_150 = &DAT_002bc31a;
  if (local_f0 != (undefined4 *)0x0) {
    local_150 = local_f0;
  }
  local_148 = local_e8;
                    /* try { // try from 00b803c8 to 00b803e7 has its CatchHandler @ 00b80670 */
  (**(code **)(*param_1 + 0x28))
            (&local_110,local_48,param_1,&local_120,&local_130,&local_140,&local_150,auStack_104);
  if (local_e8 == 0) {
    local_70 = (long **)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 00b804a0 to 00b804cb has its CatchHandler @ 00b80660 */
    uVar4 = FUN_0108f990(0);
    FUN_01092bb8(&local_180,
                 "/builds/master/acrobits/libsoftphone/shared/PushNotificationProcessor.cpp",
                 0x2f100000049,&local_70,0,uVar4);
    FUN_0121c4d4(&local_70);
    pplVar9 = local_180;
    local_70 = (long **)0x0;
    uStack_c8 = 0x46;
    local_d0 = "No matching account with selector %{} found, ignoring missed call push";
    uStack_88 = CONCAT44(uStack_c4,0x46);
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = (long *)0x0;
    uStack_78 = 0;
    local_90 = "No matching account with selector %{} found, ignoring missed call push";
                    /* try { // try from 00b80504 to 00b8055f has its CatchHandler @ 00b80680 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    pplVar9 = pplVar9 + 8;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(pplVar9,&local_a0);
    local_a8 = *(undefined4 *)(lVar6 + -4);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_c0 = local_80;
    local_b0 = lVar6;
    FUN_0117d7a0(pplVar9,&local_b0,&local_c0);
    FUN_0117dc58(pplVar9,&local_d0);
    FUN_0109275c(&local_180);
  }
  else {
    local_80 = local_110;
    if (local_110 != (long *)0x0) {
      *(int *)((long)local_110 + 0xa4) = *(int *)((long)local_110 + 0xa4) + 1;
    }
    local_180 = &local_80;
    local_70 = (long **)0x0;
    uStack_68 = 0;
    uStack_178 = CONCAT44(uStack_178._4_4_,1);
                    /* try { // try from 00b8041c to 00b80427 has its CatchHandler @ 00b80618 */
    FUN_00b900e8(&local_70,&local_180);
                    /* try { // try from 00b80430 to 00b8043f has its CatchHandler @ 00b80608 */
    (**(code **)(*param_1 + 0x18))(param_1,&local_f0,&local_70);
    FUN_00661b88(&local_70);
    plVar10 = local_80;
    if (local_80 != (long *)0x0) {
      if ((int)local_80[0x14] - 1U < 2) {
                    /* try { // try from 00b80460 to 00b80467 has its CatchHandler @ 00b80600 */
        FUN_0096ea60(local_80);
      }
      iVar3 = *(int *)((long)plVar10 + 0xa4);
      iVar1 = iVar3 + -1;
      *(int *)((long)plVar10 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar3 < 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
  }
  if (local_110 != (long *)0x0) {
    if ((int)local_110[0x14] - 1U < 2) {
                    /* try { // try from 00b80580 to 00b80587 has its CatchHandler @ 00b80604 */
      FUN_0096ea60(local_110);
    }
    iVar3 = *(int *)((long)local_110 + 0xa4);
    iVar1 = iVar3 + -1;
    *(int *)((long)local_110 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar3 < 1) {
      (**(code **)(*local_110 + 8))(local_110);
    }
  }
  FUN_0121c4d4(&local_f0);
  if (*(int *)(lVar6 + -4) != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar6 + -8));
    if (iVar3 == 1) {
      operator_delete__((void *)(lVar6 + -8));
    }
  }
  return local_e8 != 0;
}

