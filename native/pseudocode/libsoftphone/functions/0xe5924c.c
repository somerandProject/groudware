// rea decompile_all
// name: FUN_00e5924c
// address: 0xe5924c
// body: available
// range: 0xe5924c-0xe595ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5924c(long param_1,undefined8 *param_2,long param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  long local_68 [2];
  char *local_58;
  char *local_50;
  undefined4 local_48;
  
  FUN_00a80d5c(&local_58);
  if (param_3 != 0) {
    local_50 = "Headers";
    local_48 = 7;
                    /* try { // try from 00e59294 to 00e592b7 has its CatchHandler @ 00e59638 */
    uVar2 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_50,0xffffffff);
    if (((int)uVar2 < 0) ||
       (lVar4 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    local_50 = "P-Asserted-Identity";
    local_48 = 0x13;
                    /* try { // try from 00e592d0 to 00e592df has its CatchHandler @ 00e5960c */
    uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_50,0xffffffff);
    pcVar1 = local_58;
    if ((-1 < (int)uVar2) &&
       (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar4 != 0)) {
                    /* try { // try from 00e592f8 to 00e59323 has its CatchHandler @ 00e595f4 */
      FUN_00e11674(&local_78,*(undefined8 *)(param_1 + 8));
      local_48 = local_70;
      local_50 = local_78;
      local_78 = (char *)0x0;
      local_70 = 0;
      FUN_0121c414(local_68,&local_50);
                    /* try { // try from 00e59324 to 00e59333 has its CatchHandler @ 00e595e4 */
      FUN_00e11be4(pcVar1,lVar4,local_68);
      FUN_0121c4d4(local_68);
      goto LAB_00e593f0;
    }
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar2 = *(uint *)(lVar4 + 0x914);
  iVar3 = (*(int *)(lVar4 + 0x910) - uVar2) + 0x80;
  iVar7 = (int)uVar2 % 0x80;
  iVar6 = 0x80 - iVar7;
  if (iVar3 <= 0x80 - iVar7) {
    iVar6 = iVar3;
  }
  uVar5 = uVar2;
  if ((iVar6 == 0) &&
     (iVar3 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar5 = uVar2 - 0x80;
    *(undefined4 *)(lVar4 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    iVar7 = uVar5 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar4 + (long)iVar7 * 8 + 0x918) = "settings";
  *(uint *)(lVar4 + 0x914) = uVar5 + 1;
  local_88 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar4 + 0x2f8) != (undefined4 *)0x0) {
    local_88 = *(undefined4 **)(lVar4 + 0x2f8);
  }
  local_80 = *(undefined4 *)(lVar4 + 0x300);
                    /* try { // try from 00e593e8 to 00e593ef has its CatchHandler @ 00e59610 */
  FUN_00e201fc(lVar4,local_58,&local_88);
LAB_00e593f0:
  local_48 = 0x18;
  local_50 = "application/vnd.3gpp.sms";
                    /* try { // try from 00e5940c to 00e59413 has its CatchHandler @ 00e59634 */
  FUN_0121cc9c(local_58 + 0x78,&local_50);
  if (param_3 != 0) {
    local_50 = "Headers";
    local_48 = 7;
                    /* try { // try from 00e59428 to 00e5944b has its CatchHandler @ 00e59630 */
    uVar2 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_50,0xffffffff);
    if (((int)uVar2 < 0) ||
       (lVar4 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    local_50 = "Call-ID";
    local_48 = 7;
                    /* try { // try from 00e59464 to 00e59473 has its CatchHandler @ 00e59608 */
    uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_50,0xffffffff);
    pcVar1 = local_58;
    if ((-1 < (int)uVar2) &&
       (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar4 != 0)) {
      local_50 = "In-Reply-To";
      local_48 = 0xb;
                    /* try { // try from 00e5949c to 00e594a3 has its CatchHandler @ 00e595e0 */
      local_68[0] = FUN_0121b4a8(&local_50);
                    /* try { // try from 00e594b0 to 00e594bb has its CatchHandler @ 00e595ac */
      FUN_0122b1a4(pcVar1 + 0xa8,local_68,lVar4 + 8);
      if (*(int *)(local_68[0] + -4) != 0) {
        pvVar8 = (void *)(local_68[0] + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
    }
  }
  local_50 = (char *)*param_2;
  local_48 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00e59500 to 00e5950f has its CatchHandler @ 00e5963c */
  FUN_0121cc9c(local_58 + 200,&local_50);
  pvVar8 = operator_new(0xa8);
  local_50 = local_58;
  local_58 = (char *)0x0;
                    /* try { // try from 00e59520 to 00e59527 has its CatchHandler @ 00e59618 */
  FUN_00e5c730(pvVar8,param_1 + 8,&local_50);
  FUN_00a229fc(local_50);
  iVar3 = *(int *)(param_1 + 0x38);
  if (iVar3 == *(int *)(param_1 + 0x3c)) {
                    /* try { // try from 00e59548 to 00e59557 has its CatchHandler @ 00e595f8 */
    FUN_00e60a44(param_1 + 0x30,(long)iVar3,0,pvVar8,1);
    iVar6 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar6 = iVar3 + 1;
    *(void **)(*(long *)(param_1 + 0x30) + (long)iVar3 * 8) = pvVar8;
    *(int *)(param_1 + 0x38) = iVar6;
  }
                    /* try { // try from 00e59584 to 00e5958b has its CatchHandler @ 00e59614 */
  FUN_00e5bad4(param_1,*(undefined8 *)(*(long *)(param_1 + 0x30) + (long)(iVar6 + -1) * 8));
  FUN_00a229fc(local_58);
  return;
}

