// rea decompile_all
// name: FUN_002016fc
// address: 0x2016fc
// body: available
// range: 0x2016fc-0x201913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002016fc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,long *param_7,long param_8)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long local_1a0 [12];
  ulong local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  
  uVar4 = (param_7[1] - *param_7) / 0x60;
  iVar5 = (int)uVar4;
  if ((iVar5 != 0) || (*(long *)(param_8 + 0xb0) != *(long *)(param_8 + 0xb8))) {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_00202514(&local_68,(long)iVar5);
    FUN_001f9174(&local_80,(long)iVar5);
    local_a0 = FUN_00202578();
    uVar4 = uVar4 & 0xffffffff;
    lVar6 = 0;
    uStack_98 = param_2;
    local_90 = param_3;
    uStack_88 = param_4;
    if (iVar5 < 1) {
      uVar4 = 0;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      FUN_001fe5b8(&local_138);
      local_140 = *param_7 + lVar6;
      local_138 = FUN_002025b0(local_140 + 0x10,local_140 + 0x20);
      uStack_130 = param_2;
      local_128 = param_3;
      uStack_120 = param_4;
      FUN_0020260c(&local_68,&local_140);
      local_1a0[0] = local_60 + -0x28;
      FUN_001ae3fc(&local_80,local_1a0);
      FUN_00231230(&local_a0,&local_138);
      lVar6 = lVar6 + 0x60;
    }
    local_b0 = 0;
    uVar4 = param_6 << 0x3d | 0x1000000000000000;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    FUN_00207990(DAT_004aca98,&local_140,uVar4);
    if ((iVar5 < 1) || (uVar2 = FUN_00202638(param_5,&local_140,&local_a0), uVar2 == local_140)) {
      FUN_00205050();
    }
    else {
      FUN_00205074(uVar2,(param_6 << 0x3d | 0x1000000000000001U) - (uVar4 & -uVar4),
                   (uVar2 - (uVar2 & -uVar2)) + 1);
      FUN_00207990(DAT_004aca98,local_1a0,uVar2);
      memcpy(&local_140,local_1a0,0x60);
      uVar3 = FUN_00205050();
      lVar6 = uVar2 + (uVar2 & -uVar2);
      lVar1 = uVar4 + (uVar4 & -uVar4);
      uVar4 = lVar6 - 1;
      uVar2 = lVar1 - 1;
      FUN_00205074(uVar3,uVar4 + (uVar4 & 1U - lVar6) * 2,uVar2 + (uVar2 & 1U - lVar1) * 2);
    }
    FUN_00202bf4(&local_e0);
    FUN_001ab3e8(&local_80);
    FUN_001ab3e8(&local_68);
  }
  return;
}

