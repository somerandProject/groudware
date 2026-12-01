// rea decompile_all
// name: FUN_010be574
// address: 0x10be574
// body: available
// range: 0x10be574-0x10be8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010be574(long param_1)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  long local_100 [5];
  undefined1 local_d7;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  long local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  
  local_70 = (long)&uStack_68 + 4;
  uStack_68 = 0;
                    /* try { // try from 010be5a4 to 010be5cf has its CatchHandler @ 010be8fc */
  uVar3 = FUN_0108f990(0);
  FUN_01092c80(local_100,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x2b00000002f,&local_70,0
               ,uVar3);
  FUN_0121c4d4(&local_70);
  lVar4 = local_100[0];
  if (local_100[0] != 0) {
    local_70 = 0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 010be60c to 010be6fb has its CatchHandler @ 010be910 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar4 = lVar4 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar4,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    uStack_a8 = 0x2f;
    local_b0 = "ali::network::dns::client::ensure_valid_options";
    local_c0 = local_80;
    FUN_0117d7a0(lVar4,&local_b0,&local_c0);
    FUN_0117dc58(lVar4,&local_d0);
    lVar4 = local_100[0];
    local_d0 = &DAT_0029b1fb;
    local_70 = 0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar4 = lVar4 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar4,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    uStack_a8 = 0x48;
    local_b0 = "\nRemoved the following invalid nameserver entries without an IP address:";
    local_c0 = local_80;
    FUN_0117d7a0(lVar4,&local_b0,&local_c0);
    FUN_0117dc58(lVar4,&local_d0);
  }
  uVar1 = *(uint *)(param_1 + 0x118);
  uVar8 = (ulong)uVar1;
  if (uVar1 != 0) {
    lVar7 = *(long *)(param_1 + 0x110);
    uVar9 = 0;
    lVar4 = lVar7 + 0x28;
    do {
      lVar6 = local_100[0];
      if (((((*(int *)(lVar4 + -0x18) == 0) && (*(short *)(lVar4 + -0x14) == 0)) &&
           (*(short *)(lVar4 + -0x12) == 0)) &&
          ((*(short *)(lVar4 + -0x10) == 0 && (*(short *)(lVar4 + -0xe) == 0)))) &&
         ((*(short *)(lVar4 + -0xc) == 0 &&
          ((*(short *)(lVar4 + -10) == 0 && (*(short *)(lVar4 + -8) == 0)))))) {
        if ((*(short *)(lVar4 + -6) == 0) && (local_100[0] != 0)) {
          local_70 = 0;
          uStack_68 = uStack_68 & 0xffffffff00000000;
          local_80 = 0;
          uStack_78 = 0;
          local_b0 = "\n%{}";
          uStack_a8 = 4;
          uStack_88 = CONCAT44(uStack_a4,4);
          local_90 = &DAT_002ab27d;
                    /* try { // try from 010be7e0 to 010be823 has its CatchHandler @ 010be8f8 */
          FUN_0117da1c(&local_70,&local_80,&local_b0,&local_90);
          lVar6 = lVar6 + 0x40;
          uStack_98 = uStack_68;
          local_a0 = local_70;
          FUN_0117db64(lVar6,&local_a0);
          FUN_010a4efc(lVar4 + -0x28,lVar6);
          FUN_0117dc58(lVar6,&local_b0);
        }
        else if (*(short *)(lVar4 + -6) != 0) goto LAB_010be830;
      }
      else {
LAB_010be830:
        lVar6 = lVar7 + (long)(int)uVar9 * 0x38;
        uVar9 = uVar9 + 1;
        FUN_0121cd54(lVar6,lVar4 + -0x28,0,0x7fffffff);
        uVar10 = *(undefined8 *)(lVar4 + -0x18);
        uVar3 = *(undefined8 *)(lVar4 + -10);
        *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar4 + -0x10);
        *(undefined8 *)(lVar6 + 0x10) = uVar10;
        *(undefined8 *)(lVar6 + 0x1e) = uVar3;
        FUN_0121cd54(lVar6 + 0x28,lVar4,0,0x7fffffff);
      }
      lVar4 = lVar4 + 0x38;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    if (uVar1 != uVar9) {
      iVar5 = uVar9 - uVar1;
      do {
        lVar4 = (long)*(int *)(param_1 + 0x118) + -1;
        lVar7 = *(long *)(param_1 + 0x110) + lVar4 * 0x38;
        *(int *)(param_1 + 0x118) = (int)lVar4;
        FUN_0121c4d4(lVar7 + 0x28);
        FUN_0121c4d4(lVar7);
        bVar2 = iVar5 != -1;
        iVar5 = iVar5 + 1;
      } while (bVar2);
      goto LAB_010be8d0;
    }
  }
  local_d7 = 1;
LAB_010be8d0:
  FUN_0109275c(local_100);
  return;
}

