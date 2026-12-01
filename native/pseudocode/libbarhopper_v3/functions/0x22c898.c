// rea decompile_all
// name: FUN_0022c898
// address: 0x22c898
// body: available
// range: 0x22c898-0x22cc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022c898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 in_ZR;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint extraout_w8;
  int iVar8;
  int extraout_w8_00;
  int extraout_w8_01;
  int extraout_w8_02;
  uint extraout_w9;
  int iVar9;
  undefined1 auStack_280 [32];
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  int local_200;
  undefined4 local_1fc;
  undefined1 auStack_1f8 [24];
  int local_1e0;
  undefined4 local_1dc;
  undefined1 auStack_1d8 [24];
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [24];
  undefined1 auStack_1a0 [32];
  int local_180;
  undefined4 local_17c;
  int local_160;
  uint local_15c;
  undefined1 auStack_140 [96];
  int local_e0;
  undefined4 local_dc;
  undefined1 auStack_c0 [96];
  
  uVar6 = FUN_0022c754();
  if ((uVar6 & 1) == 0) {
    FUN_001fc448(auStack_c0,param_1,param_2);
    FUN_0022e1e8(auStack_140);
    FUN_0022de54(&local_e0);
    FUN_0022de7c();
    FUN_001fdab0(auStack_140);
    FUN_001fc448();
    FUN_0022de54(&local_160);
    FUN_0022de7c();
    FUN_001fc448(auStack_140,param_5,param_3);
    FUN_0022de54(&local_180);
    FUN_0022de7c();
    FUN_0022bf00(auStack_1a0,param_3);
    FUN_002330ac(auStack_1c0,&local_160,&local_160);
    FUN_002330ac(auStack_140,auStack_1a0,auStack_1c0);
    FUN_001fdc14();
    FUN_0022dd60();
    FUN_0022bf00(auStack_1c0,param_4);
    FUN_0022e0a4(&local_1e0);
    FUN_002330ac();
    FUN_002330ac(auStack_1a0,auStack_1c0,&local_1e0);
    FUN_0022dd90();
    FUN_001fdc14();
    FUN_0022bf00(&local_1e0,param_5);
    FUN_002330ac(&local_200,&local_e0,&local_e0);
    uVar7 = FUN_0022df20();
    FUN_002330ac(uVar7,&local_200);
    FUN_0022dd98();
    FUN_0022dd90();
    FUN_0022df44(local_dc);
    if ((bool)in_ZR) {
      iVar9 = 0;
    }
    else {
      iVar9 = local_e0;
    }
    uVar2 = local_15c | 2;
    cVar3 = SBORROW4(uVar2,extraout_w8);
    cVar4 = (int)(uVar2 - extraout_w8) < 0;
    uVar5 = uVar2 == extraout_w8;
    if ((bool)uVar5) {
      iVar8 = 0;
    }
    else {
      iVar8 = local_160;
    }
    FUN_0022df7c(iVar8 + iVar9);
    iVar8 = extraout_w8_00;
    if (cVar4 != cVar3) {
      iVar8 = -1;
    }
    if ((iVar9 != 0) && (iVar8 == 0)) {
      FUN_00233094(&local_1e0,auStack_1c0,auStack_140);
      FUN_0022dc58(local_1dc);
      if ((bool)uVar5) {
        iVar8 = 0;
      }
      else {
        iVar8 = local_1e0;
      }
      iVar8 = iVar8 * iVar9;
      FUN_00233ed8(auStack_1d8);
    }
    FUN_0022dc58(local_17c);
    if ((bool)uVar5) {
      local_180 = 0;
    }
    FUN_0022df7c(local_180 + iVar8);
    iVar9 = extraout_w8_01;
    if (cVar4 != cVar3) {
      iVar9 = -1;
    }
    if ((iVar8 != 0) && (iVar9 == 0)) {
      FUN_0022dc58(local_dc);
      if ((bool)uVar5) {
        local_e0 = 0;
      }
      local_15c = local_15c | 2;
      cVar3 = SBORROW4(local_15c,extraout_w9);
      cVar4 = (int)(local_15c - extraout_w9) < 0;
      uVar5 = local_15c == extraout_w9;
      if ((bool)uVar5) {
        local_160 = 0;
      }
      iVar1 = local_160 * local_e0;
      FUN_00233094(&local_200,auStack_1a0,auStack_1c0);
      FUN_00233094(&local_1e0,&local_200,auStack_140);
      FUN_0022dd00();
      FUN_0022dc58(local_1dc);
      if ((bool)uVar5) {
        local_1e0 = 0;
      }
      FUN_0022df7c(iVar1 - local_1e0);
      iVar9 = extraout_w8_02;
      if (cVar4 != cVar3) {
        iVar9 = -1;
      }
      if ((iVar1 != 0) && (iVar9 == 0)) {
        FUN_00232918(auStack_260,4);
        FUN_002330ac(auStack_240,auStack_260,auStack_140);
        uVar7 = FUN_0022e0d0();
        FUN_002330ac(uVar7,auStack_1c0);
        FUN_002330ac(auStack_280,&local_1e0,&local_1e0);
        FUN_00233094(&local_200,auStack_220,auStack_280);
        FUN_0022dc58(local_1fc);
        if ((bool)uVar5) {
          local_200 = 0;
        }
        iVar9 = local_200 * iVar1;
        FUN_00233ed8(auStack_1f8);
        FUN_0022dcd0();
        FUN_0022dcc8();
        FUN_0022dd60();
        FUN_0022dd00();
      }
      iVar9 = iVar9 * iVar8;
      FUN_00233ed8(auStack_1d8);
    }
    iVar9 = iVar9 * param_6;
    FUN_00233ed8(auStack_1b8);
    FUN_0022dc68(auStack_1a0);
    FUN_0022dc68(auStack_140);
    FUN_0022dc68(&local_180);
    FUN_0022dc68(&local_160);
    FUN_0022dc68(&local_e0);
    FUN_001fc5b0(auStack_c0);
  }
  else {
    iVar9 = 0;
  }
  return iVar9;
}

