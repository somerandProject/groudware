// rea decompile_all
// name: FUN_00245a88
// address: 0x245a88
// body: available
// range: 0x245a88-0x245dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00245a88(char *param_1,long param_2,long param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  code *pcVar8;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  undefined8 extraout_x9_02;
  undefined8 extraout_x9_03;
  undefined8 extraout_x9_04;
  undefined8 extraout_x9_05;
  undefined8 extraout_x9_06;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  undefined8 extraout_x11_02;
  undefined8 extraout_x11_03;
  undefined8 extraout_x11_04;
  undefined8 extraout_x11_05;
  undefined8 extraout_x11_06;
  int unaff_w22;
  undefined1 auVar9 [16];
  undefined8 local_b8;
  undefined1 auStack_b0 [24];
  int local_98 [4];
  undefined8 local_88;
  undefined4 local_6c;
  long local_68;
  char local_4f;
  long local_48;
  undefined8 local_28;
  
  if (*param_1 == '\0') {
    return 1;
  }
  FUN_00245158(local_98,*(undefined8 *)(param_3 + 0x40));
  if (*(long *)(param_1 + 0x50) != 0) {
    return 0;
  }
  local_28 = 0;
  lVar7 = *(long *)(param_1 + 0x10);
  uVar1 = lVar7 == *(long *)(param_1 + 0x18);
  if ((bool)uVar1) {
    pcVar8 = *(code **)(*(long *)(param_1 + 8) + 0x70);
    if (pcVar8 == (code *)0x0) {
      (**(code **)(param_2 + 0x28))
                (param_2,
                 "Attempted to call ANeuralNetworksCompilation_create from NNAPI delegate that is constructed from a support library"
                );
      return 1;
    }
    iVar2 = (*pcVar8)(*(undefined8 *)(param_1 + 0x40),&local_28);
    if (iVar2 != 0) {
      FUN_0024dafc();
      auVar9 = FUN_0024d82c();
      uVar4 = auVar9._0_8_;
      uVar3 = extraout_x11_00;
      if (!(bool)uVar1) {
        uVar3 = extraout_x9_00;
      }
      lVar7 = auVar9._8_8_ + 0x524;
      pcVar6 = "creating NNAPI compilation";
      uVar5 = 0x1143;
      goto LAB_00245cc8;
    }
  }
  else {
    iVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x118))
                      (*(undefined8 *)(param_1 + 0x40),lVar7,
                       (ulong)(*(long *)(param_1 + 0x18) - lVar7) >> 3,&local_28);
    if (iVar2 != 0) {
      FUN_0024dafc();
      auVar9 = FUN_0024d82c();
      uVar4 = auVar9._0_8_;
      uVar3 = extraout_x11;
      if (!(bool)uVar1) {
        uVar3 = extraout_x9;
      }
      lVar7 = auVar9._8_8_ + 0x524;
      pcVar6 = "creating NNAPI model for given devices";
      uVar5 = 0x113a;
      goto LAB_00245cc8;
    }
  }
  uVar1 = local_98[0] == -1;
  if (((bool)uVar1) || (iVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x80))(local_28), iVar2 == 0))
  {
    uVar1 = *(long *)(param_1 + 0x130) == *(long *)(param_1 + 0x138);
    if (((bool)uVar1) ||
       (iVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x120))(local_28,local_88), iVar2 == 0)) {
      lVar7 = *(long *)(param_1 + 8);
      uVar1 = *(int *)(lVar7 + 4) == 0x1e;
      if (0x1d < *(int *)(lVar7 + 4)) {
        if (local_68 != 0) {
          iVar2 = (**(code **)(lVar7 + 0x128))(local_28);
          if (iVar2 != 0) {
            FUN_0024dafc();
            auVar9 = FUN_0024d82c();
            uVar4 = auVar9._0_8_;
            uVar3 = extraout_x11_03;
            if (!(bool)uVar1) {
              uVar3 = extraout_x9_03;
            }
            lVar7 = auVar9._8_8_ + 0x524;
            pcVar6 = "setting compilation timeout";
            uVar5 = 0x1170;
            goto LAB_00245cc8;
          }
          lVar7 = *(long *)(param_1 + 8);
        }
        iVar2 = (**(code **)(lVar7 + 0x130))(local_28,local_6c);
        if (iVar2 != 0) {
          FUN_0024dafc();
          auVar9 = FUN_0024d82c();
          uVar4 = auVar9._0_8_;
          uVar3 = extraout_x11_04;
          if (!(bool)uVar1) {
            uVar3 = extraout_x9_04;
          }
          lVar7 = auVar9._8_8_ + 0x524;
          pcVar6 = "setting compilation priority";
          uVar5 = 0x1176;
          goto LAB_00245cc8;
        }
      }
      if (((local_48 != 0) && (*(long *)(param_1 + 0x178) != 0)) &&
         (uVar3 = (**(code **)(*(long *)(param_1 + 0x178) + 0x10))(local_48,local_28),
         (int)uVar3 != 0)) {
        return uVar3;
      }
      iVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x88))(local_28);
      if (iVar2 == 0) {
        lVar7 = *(long *)(param_1 + 0x50);
        *(undefined8 *)(param_1 + 0x50) = local_28;
        if (lVar7 != 0) {
          (**(code **)(*(long *)(param_1 + 0x58) + 0x78))();
        }
        if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 0x18)) {
          if (local_4f == '\0') {
            return 0;
          }
        }
        else if ((local_4f == '\0') && (*(int *)(param_1 + 0x180) < 0x1f)) {
          return 0;
        }
        iVar2 = *(int *)(*(long *)(param_1 + 8) + 4);
        uVar1 = iVar2 == 0x1d;
        if ((iVar2 < 0x1d) ||
           (pcVar8 = *(code **)(*(long *)(param_1 + 8) + 0x160), pcVar8 == (code *)0x0)) {
          return 0;
        }
        local_b8 = 0;
        unaff_w22 = (*pcVar8)(*(undefined8 *)(param_1 + 0x50),&local_b8);
        if (unaff_w22 == 0) {
          lVar7 = *(long *)(param_1 + 0x60);
          *(undefined8 *)(param_1 + 0x60) = local_b8;
          if (lVar7 == 0) {
            return 0;
          }
          (**(code **)(*(long *)(param_1 + 0x68) + 0x168))();
          return 0;
        }
        (**(code **)(*(long *)(param_1 + 8) + 0x168))(local_b8);
        local_b8 = 0;
        FUN_0024558c(auStack_b0,unaff_w22);
        auVar9 = FUN_0024d82c();
        uVar4 = auVar9._0_8_;
        uVar3 = extraout_x11_06;
        if (!(bool)uVar1) {
          uVar3 = extraout_x9_06;
        }
        lVar7 = auVar9._8_8_ + 0x524;
        pcVar6 = "creating NNAPI burst";
        uVar5 = 0x1199;
      }
      else {
        FUN_0024db68();
        FUN_0024db54();
        auVar9 = FUN_0024d82c();
        uVar4 = auVar9._0_8_;
        uVar3 = extraout_x11_05;
        if (!(bool)uVar1) {
          uVar3 = extraout_x9_05;
        }
        lVar7 = auVar9._8_8_ + 0x524;
        pcVar6 = "completing NNAPI compilation";
        uVar5 = 0x1183;
      }
    }
    else {
      FUN_0024db68();
      FUN_0024db54();
      auVar9 = FUN_0024d82c();
      uVar4 = auVar9._0_8_;
      uVar3 = extraout_x11_02;
      if (!(bool)uVar1) {
        uVar3 = extraout_x9_02;
      }
      lVar7 = auVar9._8_8_ + 0x524;
      pcVar6 = "configuring NNAPI caching";
      uVar5 = 0x1166;
    }
  }
  else {
    FUN_0024db68();
    FUN_0024db54();
    auVar9 = FUN_0024d82c();
    uVar4 = auVar9._0_8_;
    uVar3 = extraout_x11_01;
    if (!(bool)uVar1) {
      uVar3 = extraout_x9_01;
    }
    lVar7 = auVar9._8_8_ + 0x524;
    pcVar6 = "setting compilation preferences";
    uVar5 = 0x1159;
  }
LAB_00245cc8:
  FUN_0024dd5c(uVar4,lVar7,uVar3,uVar5,pcVar6);
  *param_4 = unaff_w22;
  FUN_00485e08(auStack_b0);
  return 1;
}

