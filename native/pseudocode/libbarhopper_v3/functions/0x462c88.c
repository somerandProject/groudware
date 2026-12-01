// rea decompile_all
// name: FUN_00462c88
// address: 0x462c88
// body: available
// range: 0x462c88-0x462eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x462d4c to 0x462eec FUN_00462eec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00462c88(byte *param_1,byte *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  int extraout_w8;
  ulong uVar6;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  int extraout_w9;
  int extraout_w9_00;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long lVar7;
  int extraout_w10;
  int extraout_w10_00;
  long extraout_x10;
  int extraout_w11;
  int extraout_w11_00;
  uint extraout_w11_01;
  uint extraout_w11_02;
  uint uVar8;
  long extraout_x11;
  byte *extraout_x12;
  uint extraout_w13;
  byte *local_50;
  byte **ppbStack_48;
  byte **local_40;
  byte local_34 [4];
  byte *local_30;
  byte *local_28;
  
  if (*param_4 < 0) {
    pbVar5 = (byte *)FUN_00462eec(param_1,param_2,param_3);
    return pbVar5;
  }
  local_50 = local_34;
  ppbStack_48 = &local_28;
  local_40 = &local_30;
  if (param_1 == param_2) goto LAB_00462ee4;
  local_28 = param_1 + 1;
  local_34[0] = *param_1;
  local_30 = param_2;
  if (local_34[0] < 0x41) {
    while (uVar6 = (ulong)local_34[0], local_34[0] < 0x31) {
      if (((&DAT_001487f1)[uVar6] & 0xe0) != 0xc0) {
        if (0x2f < local_34[0]) goto LAB_00462d68;
        if (local_34[0] != 0x2a) goto LAB_00462de8;
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
        if (param_2 == local_28) goto LAB_00462ee4;
        bVar1 = *local_28;
        local_28 = local_28 + 1;
        FUN_0046328c(bVar1);
        iVar4 = extraout_w10 - extraout_w9;
        *param_4 = extraout_w11;
        uVar6 = extraout_x8;
        goto LAB_00462de4;
      }
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | (&DAT_001487f1)[uVar6] & 0x1f;
      if (param_2 == local_28) goto LAB_00462ee4;
      local_34[0] = *local_28;
      local_28 = local_28 + 1;
    }
    if (0x39 < local_34[0]) goto LAB_00462e4c;
LAB_00462d68:
    iVar4 = FUN_00463168(&local_50);
    uVar6 = (ulong)local_34[0];
    if (local_34[0] != 0x24) {
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
LAB_00462de4:
      param_3[1] = iVar4;
LAB_00462de8:
      uVar8 = (uint)uVar6 & 0xff;
      uVar2 = 0x2d < uVar8;
      bVar3 = uVar8 == 0x2e;
      if (bVar3) {
        FUN_0046324c();
        if (bVar3) goto LAB_00462ee4;
        FUN_004631e0();
        if (!(bool)uVar2 || bVar3) {
          iVar4 = FUN_00463168(&local_50);
          param_3[2] = iVar4;
        }
        else if (extraout_w8 == 0x2a) {
          if (extraout_x11 == extraout_x10) goto LAB_00462ee4;
          local_28 = (byte *)(extraout_x9 + 2);
          FUN_0046328c(*(undefined1 *)(extraout_x9 + 1));
          *param_4 = extraout_w11_00;
          param_3[2] = extraout_w10_00 - extraout_w9_00;
        }
        else {
          param_3[2] = 0;
        }
      }
      goto LAB_00462e4c;
    }
    if (*param_4 == 0) {
      *param_4 = -1;
      pbVar5 = (byte *)FUN_00462eec(param_1,local_30,param_3);
      return pbVar5;
    }
LAB_00462ee4:
    pbVar5 = (byte *)0x0;
  }
  else {
LAB_00462e4c:
    FUN_004631fc();
    if ((int)extraout_w11_01 < 0) {
      if (((extraout_w11_01 & 0xffffffc0) != 0xffffff80) || (local_28 == local_30))
      goto LAB_00462ee4;
      pbVar5 = (byte *)FUN_004631b8();
      if (((extraout_w13 & 1) == 0) && ((int)extraout_x8_00 == 0x68)) {
        uVar2 = 1;
LAB_00462ec4:
        *(undefined1 *)((long)param_3 + 0xd) = uVar2;
        if (pbVar5 == extraout_x12) goto LAB_00462ee4;
        pbVar5 = (byte *)FUN_00463264();
        uVar6 = extraout_x8_01;
        lVar7 = extraout_x9_01;
      }
      else {
        if (((extraout_w11_02 & 0x3f) == 2) && ((int)extraout_x8_00 == 0x6c)) {
          uVar2 = 3;
          goto LAB_00462ec4;
        }
        *(char *)((long)param_3 + 0xd) = (char)(extraout_w11_02 & 0x3f);
        uVar6 = extraout_x8_00;
        lVar7 = extraout_x9_00;
      }
      uVar8 = (uint)*(char *)(lVar7 + (uVar6 & 0xffffffff));
      if ((int)uVar8 < 0) goto LAB_00462ee4;
    }
    else {
      pbVar5 = local_28;
      uVar8 = extraout_w11_01;
    }
    *(char *)((long)param_3 + 0xe) = (char)uVar8;
    iVar4 = *param_4;
    *param_4 = iVar4 + 1;
    *param_3 = iVar4 + 1;
  }
  return pbVar5;
}

