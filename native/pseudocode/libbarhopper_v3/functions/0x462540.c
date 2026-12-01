// rea decompile_all
// name: FUN_00462540
// address: 0x462540
// body: available
// range: 0x462540-0x462827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00462540(ulong param_1,ulong param_2,int param_3,long param_4,int *param_5)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 extraout_x8;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auStack_88 [24];
  ulong local_70;
  ulong uStack_68;
  undefined1 local_60 [16];
  
  auVar12._8_8_ = local_60._8_8_;
  auVar12._0_8_ = local_60._0_8_;
  if (0x27 < param_3) {
LAB_00462560:
    uVar7 = 0;
    local_60 = auVar12;
    goto LAB_00462818;
  }
  lVar10 = param_4 + 0x29;
  *(long *)(param_4 + 0x58) = lVar10;
  *(long *)(param_4 + 0x60) = lVar10;
  iVar6 = (int)param_2;
  if (iVar6 < 0) {
    uVar3 = -iVar6;
    if (iVar6 < -0x3c) goto LAB_004625c4;
    uVar11 = -1L << ((ulong)uVar3 & 0x3f);
    uVar8 = ~uVar11;
    local_70 = uVar8;
    iVar6 = FUN_0046298c(param_1 >> ((ulong)uVar3 & 0x3f),param_4);
    local_60._0_8_ = param_1 & (uVar11 ^ 0xffffffffffffffff);
    if (iVar6 == 0) {
      *param_5 = 0;
      if (local_60._0_8_ != 0) {
        iVar6 = 0;
        for (; (ulong)local_60._0_8_ <= uVar8; local_60._0_8_ = local_60._0_8_ * 10) {
          iVar6 = iVar6 + -1;
        }
        *param_5 = iVar6;
      }
      lVar10 = *(long *)(param_4 + 0x58);
      *(long *)(param_4 + 0x58) = lVar10 + -1;
      *(char *)(lVar10 + -1) = (char)((ulong)local_60._0_8_ >> ((ulong)uVar3 & 0x3f)) + '0';
      puVar9 = *(undefined1 **)(param_4 + 0x60);
      *(undefined1 **)(param_4 + 0x60) = puVar9 + 1;
      *puVar9 = 0x2e;
      local_60._0_8_ = local_60._0_8_ & local_70;
    }
    else {
      param_3 = param_3 - (iVar6 + -1);
      *param_5 = iVar6 + -1;
      uVar8 = FUN_004622dc(-param_3,local_60._0_8_ != 0,param_4,param_5);
      if ((uVar8 & 1) != 0) goto LAB_00462814;
    }
    FUN_00462b18();
    while( true ) {
      iVar6 = FUN_004629e8(auStack_88);
      auVar5._8_8_ = local_60._8_8_;
      auVar5._0_8_ = local_60._0_8_;
      if (param_3 < 1) break;
      FUN_00462b30();
      param_3 = param_3 + -1;
    }
    if (iVar6 < 6) {
      if (iVar6 != 5) goto LAB_00462814;
      auVar5 = local_60;
      if (local_60._0_8_ != 0) goto LAB_00462810;
LAB_004627f8:
      bVar2 = *(byte *)(*(long *)(param_4 + 0x60) + -1);
      if (bVar2 == 0x2e) {
        bVar2 = *(byte *)(*(long *)(param_4 + 0x60) + -2);
      }
      auVar5 = local_60;
      if ((bVar2 & 1) == 0) goto LAB_00462814;
    }
    goto LAB_00462810;
  }
  if (iVar6 < 0xc) {
    FUN_0046298c(param_1 << (param_2 & 0x3f),param_4);
    uVar8 = FUN_00462a3c();
    if ((uVar8 & 1) == 0) {
      while( true ) {
        if (param_3 < 1) break;
        FUN_00462b48();
        param_3 = param_3 + -1;
      }
    }
  }
  else {
LAB_004625c4:
    *(long *)(param_4 + 0x58) = lVar10;
    *(long *)(param_4 + 0x60) = lVar10;
    if (iVar6 < 0) {
      uVar7 = 0;
      iVar4 = -iVar6;
      if (iVar6 < -0x7c) goto LAB_00462818;
      auVar12 = FUN_0048d074(0xffffffffffffffff,0xffffffffffffffff,iVar4);
      uVar8 = ~auVar12._0_8_;
      uVar11 = ~auVar12._8_8_;
      local_70 = uVar8;
      uStack_68 = uVar11;
      FUN_0048d0a4(param_1,0,iVar4);
      iVar6 = FUN_00462be8();
      local_60._0_8_ = param_1 & (auVar12._0_8_ ^ 0xffffffffffffffff);
      local_60._8_8_ = 0;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = local_60._0_8_;
      if (iVar6 == 0) {
        *param_5 = 0;
        if (local_60._0_8_ != 0) {
          uVar7 = 0;
          auVar13._8_8_ = 0;
          while( true ) {
            bVar1 = uVar8 < auVar13._0_8_;
            if (auVar13._8_8_ != uVar11) {
              bVar1 = uVar11 < auVar13._8_8_;
            }
            if (bVar1) break;
            auVar13 = FUN_00462bf8();
            uVar7 = extraout_x8;
          }
          *param_5 = (int)uVar7;
        }
        local_60._8_8_ = auVar13._8_8_;
        local_60._0_8_ = auVar13._0_8_;
        FUN_0048d0a4(local_60._0_8_,local_60._8_8_,iVar4);
        local_60 = auVar13;
        FUN_00462a98();
      }
      else {
        param_3 = param_3 - (iVar6 + -1);
        uVar8 = FUN_00462ad8(-param_3,local_60._0_8_ != 0);
        if ((uVar8 & 1) != 0) goto LAB_00462814;
      }
      FUN_00462b18();
      while( true ) {
        iVar6 = FUN_00462a20(auStack_88);
        if (param_3 < 1) break;
        FUN_00462b30();
        param_3 = param_3 + -1;
      }
      auVar5 = local_60;
      if (iVar6 < 6) {
        if (iVar6 != 5) goto LAB_00462814;
        if (local_60._0_8_ == 0 && local_60._8_8_ == 0) goto LAB_004627f8;
      }
LAB_00462810:
      local_60 = auVar5;
      FUN_00462c68();
    }
    else {
      if (0x4b < iVar6) goto LAB_00462560;
      FUN_0048d074(param_1,0,param_2 & 0xffffffff);
      FUN_00462be8();
      uVar8 = FUN_00462a3c();
      if ((uVar8 & 1) == 0) {
        while( true ) {
          if (param_3 < 1) break;
          FUN_00462b48();
          param_3 = param_3 + -1;
        }
      }
    }
  }
LAB_00462814:
  uVar7 = 1;
LAB_00462818:
  FUN_0045eed0(uVar7);
  return;
}

