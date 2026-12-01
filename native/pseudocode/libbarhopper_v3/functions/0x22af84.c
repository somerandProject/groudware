// rea decompile_all
// name: FUN_0022af84
// address: 0x22af84
// body: available
// range: 0x22af84-0x22b593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022af84(undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_w8;
  uint extraout_w9;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 local_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e0 [2];
  undefined8 local_d0 [2];
  undefined1 local_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_90 [16];
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined1 local_60 [16];
  undefined8 uStack_50;
  undefined8 local_40;
  
  uVar5 = param_2._8_8_;
  uVar16 = param_2._0_8_;
  FUN_001fc058(param_6,param_7);
  local_90 = FUN_001fdc1c();
  auStack_80._0_8_ = uVar16;
  local_70 = param_3;
  local_c0 = FUN_001fc150();
  uStack_b0 = uVar16;
  uStack_a8 = uVar5;
  local_a0 = param_3;
  local_60 = FUN_001fc08c(local_90,local_c0);
  uStack_50 = uVar16;
  local_40 = param_3;
  auVar17 = FUN_001fc184(local_60);
  uVar16 = auVar17._0_8_;
  uVar5 = sqrtl();
  uVar6 = FUN_0048c9b8(uVar5,0x5000000000000000);
  uVar6 = FUN_0048bc1c(uVar6,0xa000000000000000);
  uVar6 = FUN_0048c9b8(uVar6,0);
  FUN_0022dfb4(uVar6,0);
  uVar6 = FUN_0048bc1c();
  FUN_0022dfb4(uVar6,0);
  uVar6 = FUN_0022de08();
  FUN_0048c9b8(uVar6,param_1);
  uVar6 = FUN_0048c9b8();
  FUN_0022b594(param_4,param_6,param_7,local_d0);
  auVar18 = FUN_0022e1b0(param_4,local_c0);
  local_70 = param_3;
  auStack_80 = auVar17;
  local_90 = auVar18;
  uVar7 = FUN_001fd598(local_90,local_60);
  uVar8 = FUN_0048c9b8(uVar7,uVar7);
  uVar9 = sqrtl(local_d0[0]);
  uVar9 = FUN_0022e108(uVar9,uVar9);
  uVar6 = FUN_0048cec4(uVar6,uVar8);
  uVar8 = FUN_0048c9b8(uVar8);
  FUN_0048bc1c(uVar7);
  uVar10 = FUN_0022de08();
  uVar9 = FUN_0048c9b8(uVar9,uVar10);
  uVar8 = FUN_0048bc1c(uVar8,uVar9);
  uVar9 = FUN_0022dfb4(uVar8,0);
  uVar8 = FUN_0048bc1c(uVar9,uVar8);
  uVar10 = FUN_0048cec4(uVar6);
  uVar12 = 0;
  uVar11 = 0;
  iVar2 = FUN_0048c0f8();
  if (-1 < iVar2) {
    uVar6 = sqrtl(uVar6);
    FUN_0022b594(param_5,param_6,param_7,local_e0);
    auVar17 = FUN_0022e1b0(param_5,local_c0);
    auStack_80._0_8_ = uVar11;
    auStack_80._8_8_ = uVar12;
    local_70 = param_3;
    local_90 = auVar17;
    uVar11 = FUN_001fd598(local_90,local_60);
    uVar12 = FUN_0048c9b8(uVar11,uVar11);
    uVar13 = sqrtl(local_e0[0]);
    uVar13 = FUN_0022e108(uVar13,uVar13);
    uVar14 = FUN_0022e180();
    uVar12 = FUN_0022e0c8(uVar12);
    uVar15 = FUN_0048bc1c(uVar11);
    uVar15 = FUN_0048bc1c(uVar15,uVar13);
    uVar15 = FUN_0048c9b8(uVar13,uVar15);
    uVar12 = FUN_0048bc1c(uVar12,uVar15);
    uVar9 = FUN_0048bc1c(uVar9,uVar12);
    uVar12 = FUN_0048cec4(uVar14);
    iVar2 = FUN_0048c0f8(uVar12,0);
    if (-1 < iVar2) {
      uVar10 = sqrtl(uVar10);
      FUN_0048c9b8(uVar6);
      uVar8 = FUN_0048c9b8(uVar8);
      uVar8 = FUN_0048c2e0(uVar8,uVar10);
      uVar8 = FUN_0022e06c(uVar8,uVar8);
      uVar10 = sqrtl(uVar14);
      uVar14 = FUN_0048c9b8(uVar10,0);
      uVar9 = FUN_0022e0c8(uVar9);
      uVar12 = sqrtl(uVar12);
      uVar9 = FUN_0048c2e0(uVar9,uVar12);
      uVar9 = FUN_0048bc1c(uVar14,uVar9);
      FUN_0048cec4(uVar10,uVar6);
      uVar6 = FUN_0022e11c();
      FUN_0048bc1c(uVar8,uVar9);
      FUN_0022e11c();
      uVar10 = 0x3f8f800000000000;
      uVar9 = 0;
      FUN_0022dfb4();
      FUN_0022e094();
      uVar8 = FUN_001fdc6c();
      FUN_001fc058();
      auVar17 = FUN_001fdc6c();
      uStack_b0 = uVar9;
      uStack_a8 = uVar10;
      local_a0 = param_3;
      local_c0 = auVar17;
      local_110 = FUN_001fc150();
      uStack_100 = uVar9;
      uStack_f8 = uVar10;
      local_f0 = param_3;
      auVar17 = FUN_001fc08c(local_c0,local_110);
      auStack_80._0_8_ = uVar9;
      auStack_80._8_8_ = uVar10;
      local_70 = param_3;
      local_90 = auVar17;
      FUN_001fd448(local_90);
      FUN_001fd598(local_90,local_60);
      uVar9 = FUN_0022e0c8();
      uVar10 = FUN_0022e108(uVar9,0x17db3d742c2655);
      uVar10 = FUN_0048c9b8(uVar5,uVar10);
      uVar5 = FUN_0022e094(uVar5);
      uVar5 = FUN_0048c9b8(uVar5,0xa000000000000000);
      uVar5 = FUN_0048bc1c(uVar10,uVar5);
      uVar10 = FUN_0022e180();
      uVar8 = FUN_0022e094(uVar8);
      iVar2 = FUN_0048c0f8(uVar10,uVar8);
      if (-1 < iVar2) {
        iVar2 = FUN_0048c0f8(uVar9,uVar5);
        if (iVar2 < 0) {
          uVar3 = FUN_00229e74(param_4,param_6);
          uVar4 = FUN_00229e74(0,param_5,param_7);
          if (-1 < (int)(uVar4 & uVar3)) {
            bVar1 = uVar3 == 1;
            FUN_0022e01c((int)uVar3 < 1);
            uVar3 = extraout_w9;
            if (bVar1) {
              uVar3 = extraout_w8;
            }
            goto LAB_0022b258;
          }
        }
        else {
          iVar2 = FUN_0048c0f8(uVar9,uVar5);
          if (iVar2 < 1) goto LAB_0022b254;
          FUN_001fdc6c();
          uVar5 = FUN_001fd598();
          uVar5 = FUN_0048c9b8(uVar16,uVar5);
          uVar9 = FUN_0048c9b8(uVar7,uVar11);
          uVar5 = FUN_0048cec4(uVar5,uVar9);
          FUN_0048c9b8(uVar7,0xa000000000000);
          uVar9 = FUN_0022de08();
          uVar9 = FUN_0048c9b8(uVar9,uVar11);
          uVar7 = FUN_0022de08(uVar7);
          uVar7 = FUN_0048c9b8(uVar7,uVar13);
          FUN_0048bc1c(uVar9,uVar7);
          FUN_0048c9b8(uVar16,0x10000000000000);
          uVar16 = FUN_0022de08();
          iVar2 = FUN_0048c0f8(uVar5,uVar16);
          if (0 < iVar2) {
            uVar3 = 3;
            iVar2 = FUN_0048c0f8(uVar10,uVar8);
            if (0 < iVar2) {
              iVar2 = FUN_0048c0f8(uVar5,uVar16);
              if (-1 < iVar2) {
                iVar2 = FUN_0048c1ec(uVar6,0);
                uVar3 = (uint)(iVar2 < 1);
              }
            }
            goto LAB_0022b258;
          }
        }
      }
      uVar3 = 2;
      goto LAB_0022b258;
    }
  }
LAB_0022b254:
  uVar3 = 3;
LAB_0022b258:
  FUN_001c0cf8(uVar3);
  return;
}

