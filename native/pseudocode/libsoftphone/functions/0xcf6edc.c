// rea decompile_all
// name: FUN_00cf6edc
// address: 0xcf6edc
// body: available
// range: 0xcf6edc-0xcf738b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf6edc(undefined8 *param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  size_t __n;
  long lVar10;
  undefined4 uVar11;
  char *local_220;
  int local_218;
  undefined **local_1f0;
  undefined8 *puStack_1e8;
  code *local_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined3 uStack_1cc;
  undefined ***local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char acStack_1b0 [256];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  if (*(int *)(param_1 + 0x4c) != 2) goto LAB_00cf7338;
  puVar1 = param_1 + 4;
  local_1b8 = 0x100;
  local_1c0 = acStack_1b0;
  iVar5 = FUN_010e9464(puVar1,&local_1c0);
  iVar6 = local_218;
  local_218 = iVar5;
  while (0 < local_218) {
    lVar10 = *(long *)(param_1[0xa8] + 8);
    local_220 = acStack_1b0;
    if (*(int *)(lVar10 + 0x4c) - *(int *)(lVar10 + 0x48) < local_218) {
      FUN_008eb614(lVar10 + 0x40,&local_220);
    }
    else {
      iStack_48 = *(int *)(lVar10 + 0x48) + local_218;
      local_50 = *(char **)(lVar10 + 0x40);
      *(int *)(lVar10 + 0x48) = iStack_48;
      FUN_0070e430(&local_50,&local_220);
    }
    local_1b8 = 0x100;
    local_1c0 = acStack_1b0;
    iVar5 = FUN_010e9464(puVar1,&local_1c0);
    iVar6 = local_218;
    local_218 = iVar5;
  }
  iVar5 = *(int *)(param_1 + 0x4c);
  local_218 = iVar6;
  if (iVar5 == 2) {
    uVar7 = FUN_010e9774(puVar1);
    if ((uVar7 & 1) == 0) {
      uStack_1cc = 0;
      uStack_1d0 = 0;
      local_1f0 = &PTR_LAB_013e4350;
      local_1c8 = &local_1f0;
      local_1e0 = FUN_00cf6edc;
      uStack_1d8 = 0;
                    /* try { // try from 00cf6f6c to 00cf6f77 has its CatchHandler @ 00cf7390 */
      puStack_1e8 = param_1;
      uVar7 = FUN_010e8f30(puVar1,&local_1f0);
      if (local_1c8 != (undefined ***)0x0) {
                    /* try { // try from 00cf6f8c to 00cf6f93 has its CatchHandler @ 00cf738c */
        (*(code *)(*local_1c8)[3])(local_1c8,&local_1f0);
      }
      local_1c8 = (undefined ***)0x0;
      if ((uVar7 & 1) != 0) {
        return;
      }
    }
    iVar5 = *(int *)(param_1 + 0x4c);
    if (iVar5 != 2) goto LAB_00cf7038;
    uVar7 = FUN_010e9774(puVar1);
    if ((uVar7 & 1) == 0) {
      iVar5 = *(int *)(param_1 + 0x4c);
      goto LAB_00cf7038;
    }
LAB_00cf704c:
    bVar3 = true;
  }
  else {
LAB_00cf7038:
    if (iVar5 == 3) {
      uVar7 = FUN_010e9774(puVar1);
      if ((uVar7 & 1) != 0) goto LAB_00cf704c;
      lVar10 = *(long *)(param_1[0xa8] + 8);
      local_220 = "Content-Length";
      local_218 = 0xe;
      iVar6 = FUN_010f6a84(lVar10 + 0x30,&local_220,0);
      bVar3 = *(int *)(lVar10 + 0x38) <= iVar6 || *(long *)(lVar10 + 0x30) == 0;
    }
    else {
      bVar3 = false;
    }
  }
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_220,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
               0xa700000003c,param_1 + 2,0,uVar8);
  if (local_220 != (char *)0x0) {
    local_50 = "Account Id";
    iStack_48 = 10;
    local_60 = "%{}";
    uStack_58._0_4_ = 3;
                    /* try { // try from 00cf7108 to 00cf722b has its CatchHandler @ 00cf73e4 */
    FUN_008ad3f0(&local_220,&local_50,&local_60,*param_1);
    pcVar2 = local_220;
    local_b0 = &DAT_0029b1fb;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_50 = (char *)0x0;
    iStack_48 = 0;
    local_60 = (char *)0x0;
    uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,iStack_48);
    pcVar2 = pcVar2 + 0x40;
    local_80 = local_50;
    FUN_0117db64(pcVar2,&local_80);
    local_88 = 0x30;
    local_90 = "ResourceLists::Storage::XcapStorage::canReadBody";
    uStack_98 = uStack_58;
    local_a0 = local_60;
    FUN_0117d7a0(pcVar2,&local_90,&local_a0);
    FUN_0117dc58(pcVar2,&local_b0);
    pcVar2 = local_220;
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    iStack_48 = 0;
    uStack_a8 = 3;
    uStack_68._0_4_ = 3;
    uStack_68._4_4_ = uStack_a4;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,iStack_48);
    pcVar2 = pcVar2 + 0x40;
    local_80 = local_50;
    FUN_0117db64(pcVar2,&local_80);
    local_88 = 0x18;
    local_90 = "\nReceived XCAP response.";
    uStack_98 = uStack_58;
    local_a0 = local_60;
    FUN_0117d7a0(pcVar2,&local_90,&local_a0);
    FUN_0117dc58(pcVar2,&local_b0);
    local_60 = "%{}";
    local_70 = &DAT_00275f42;
    if (!bVar3) {
      local_70 = &DAT_0027c07d;
    }
    uVar11 = 2;
    if (bVar3) {
      uVar11 = 3;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar11);
    iStack_48 = 0xd;
    local_50 = "Body Complete";
    uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 00cf7274 to 00cf7287 has its CatchHandler @ 00cf73d0 */
    plVar9 = (long *)FUN_008e22fc(&local_220,&local_50,&local_60,&local_70);
    local_60 = (char *)0x0;
    uStack_58 = 0;
                    /* try { // try from 00cf7298 to 00cf729f has its CatchHandler @ 00cf73a4 */
    FUN_010f75fc(*(undefined8 *)(param_1[0xa8] + 8),&local_60);
    lVar10 = *plVar9;
    local_50 = local_60;
    iStack_48 = (int)uStack_58;
                    /* try { // try from 00cf72b8 to 00cf72cf has its CatchHandler @ 00cf73d4 */
    FUN_0117dc58(lVar10 + 0x60,&local_50);
    FUN_0117dc58(lVar10 + 0x60,&local_50);
    uVar4 = uStack_58._4_4_;
    __n = (size_t)(int)uStack_58._4_4_;
    uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
    if (uVar4 != 0) {
      memset(local_60,0,__n);
    }
    if (local_60 != (char *)0x0) {
      operator_delete__(local_60);
    }
  }
  FUN_0109275c(&local_220);
  if (bVar3) {
    uVar7 = FUN_00cf73f8(param_1,*(undefined8 *)(param_1[0xa8] + 8));
    if ((uVar7 & 1) != 0) {
      FUN_00cf5f48(param_1);
      return;
    }
    *(undefined4 *)param_1[0xa8] = 0;
  }
  else {
    FUN_00cf8c3c(param_1[0xa8] + 8,0);
  }
LAB_00cf7338:
  if (*(int *)(param_1 + 0x99) != 2) {
    *(undefined4 *)(param_1 + 0x99) = 2;
    FUN_0109f05c(param_1 + 0x9a);
    if ((*(int *)(param_1 + 0x99) == 2) && (*(long *)(param_1[0xa8] + 8) == 0)) {
      FUN_010f2130(param_1 + 0x84);
    }
  }
  return;
}

