// rea decompile_all
// name: FUN_010c4278
// address: 0x10c4278
// body: available
// range: 0x10c4278-0x10c4683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010c4278(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long local_100 [6];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  
  if (*(int *)(param_3 + 0x20) == 0) {
    bVar3 = false;
  }
  else {
    uVar2 = *(uint *)(param_2 + 0x40);
    if (uVar2 == 0) {
      uVar4 = 0;
    }
    else {
      lVar10 = 0;
      uVar4 = 0;
      lVar11 = *(long *)(param_2 + 0x38);
      do {
        iVar9 = *(int *)(lVar11 + lVar10 + 0x10);
        if (iVar9 == 0 || iVar9 != *(int *)(param_2 + 0x88)) {
          if (((((*(short *)(lVar11 + lVar10 + 0x14) != 0) ||
                (*(short *)(lVar11 + lVar10 + 0x16) != 0)) ||
               (*(short *)(lVar11 + lVar10 + 0x18) != 0)) ||
              (((*(short *)(lVar11 + lVar10 + 0x1a) != 0 ||
                (*(short *)(lVar11 + lVar10 + 0x1c) != 0)) ||
               ((*(short *)(lVar11 + lVar10 + 0x1e) != 0 ||
                ((*(short *)(lVar11 + lVar10 + 0x20) != 0 ||
                 (*(short *)(lVar11 + lVar10 + 0x22) != 0)))))))) &&
             (*(long *)(lVar11 + lVar10 + 0x14) == *(long *)(param_2 + 0x8c))) {
            uVar6 = *(undefined8 *)(lVar11 + lVar10 + 0x1c);
            uVar7 = *(undefined8 *)(param_2 + 0x94);
            if ((((((uint)uVar6 & 0xffff) == ((uint)uVar7 & 0xffff)) &&
                 (((uint)((ulong)uVar6 >> 0x10) & 0xffff) == ((uint)((ulong)uVar7 >> 0x10) & 0xffff)
                 )) && (((uint)((ulong)uVar6 >> 0x20) & 0xffff) ==
                        ((uint)((ulong)uVar7 >> 0x20) & 0xffff))) &&
               ((short)((ulong)uVar6 >> 0x30) == (short)((ulong)uVar7 >> 0x30))) goto LAB_010c4314;
          }
          lVar8 = lVar11 + (long)(int)uVar4 * 0x38;
          lVar1 = lVar11 + lVar10;
          uVar4 = uVar4 + 1;
          FUN_0121cd54(lVar8,lVar1,0,0x7fffffff);
          uVar7 = *(undefined8 *)(lVar1 + 0x10);
          uVar6 = *(undefined8 *)(lVar1 + 0x1e);
          *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar1 + 0x18);
          *(undefined8 *)(lVar8 + 0x10) = uVar7;
          *(undefined8 *)(lVar8 + 0x1e) = uVar6;
          FUN_0121cd54(lVar8 + 0x28,lVar1 + 0x28,0,0x7fffffff);
        }
LAB_010c4314:
        lVar10 = lVar10 + 0x38;
      } while ((ulong)uVar2 * 0x38 != lVar10);
    }
    if (uVar2 == uVar4) {
      bVar3 = false;
    }
    else {
      iVar9 = uVar4 - uVar2;
      do {
        lVar10 = (long)*(int *)(param_2 + 0x40) + -1;
        lVar11 = *(long *)(param_2 + 0x38) + lVar10 * 0x38;
        *(int *)(param_2 + 0x40) = (int)lVar10;
        FUN_0121c4d4(lVar11 + 0x28);
        FUN_0121c4d4(lVar11);
        bVar3 = iVar9 != -1;
        iVar9 = iVar9 + 1;
      } while (bVar3);
      if (*(int *)(param_2 + 0x40) == 0) {
        bVar3 = *(int *)(param_2 + 0x50) != 0;
      }
      else {
        bVar3 = true;
      }
    }
    local_70 = (char *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 010c44a4 to 010c44cf has its CatchHandler @ 010c4688 */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(local_100,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x6740000002f,&local_70
                 ,0,uVar6);
    FUN_0121c4d4(&local_70);
    lVar10 = local_100[0];
    if (local_100[0] != 0) {
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 010c450c to 010c45fb has its CatchHandler @ 010c469c */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      lVar10 = lVar10 + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(lVar10,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x2e;
      local_b0 = "ali::network::dns::client::is_nameserver_error";
      local_c0 = local_80;
      FUN_0117d7a0(lVar10,&local_b0,&local_c0);
      FUN_0117dc58(lVar10,&local_d0);
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      uStack_88._0_4_ = 3;
      uStack_88._4_4_ = uStack_c4;
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      lVar10 = local_100[0] + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(lVar10,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x25;
      local_b0 = "\nNameserver reported error condition.";
      local_c0 = local_80;
      FUN_0117d7a0(lVar10,&local_b0,&local_c0);
      FUN_0117dc58(lVar10,&local_d0);
      local_80 = &DAT_0029b1fb;
      local_90 = &DAT_00275f42;
      if (bVar3 == false) {
        local_90 = &DAT_0027c07d;
      }
      uVar5 = 2;
      if (bVar3 != false) {
        uVar5 = 3;
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar5);
      uStack_68 = CONCAT44(uStack_68._4_4_,0x21);
      local_70 = "Alternative Nameservers Available";
      uStack_78 = 3;
                    /* try { // try from 010c4644 to 010c4657 has its CatchHandler @ 010c4684 */
      FUN_008e22fc(local_100,&local_70,&local_80,&local_90);
    }
    FUN_0109275c(local_100);
  }
  return bVar3;
}

