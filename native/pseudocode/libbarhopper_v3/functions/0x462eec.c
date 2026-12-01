// rea decompile_all
// name: FUN_00462eec
// address: 0x462eec
// body: available
// range: 0x462eec-0x463167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00462eec(byte *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int extraout_w8;
  ulong uVar8;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long lVar9;
  ulong extraout_x10;
  uint extraout_w11;
  uint extraout_w11_00;
  ulong extraout_x11;
  byte *extraout_x12;
  ulong extraout_x13;
  byte *local_40;
  byte **ppbStack_38;
  byte **local_30;
  byte local_24 [4];
  byte *local_20;
  byte *local_18;
  
  local_40 = local_24;
  ppbStack_38 = &local_18;
  local_30 = &local_20;
  bVar2 = param_2 <= param_1;
  bVar4 = param_1 == param_2;
  if (bVar4) {
    return (byte *)0x0;
  }
  local_18 = param_1 + 1;
  local_20 = param_2;
  FUN_0046323c(*param_1);
  if (bVar2 && !bVar4) {
    return (byte *)0x0;
  }
  uVar5 = FUN_00463168(&local_40);
  *param_3 = uVar5;
  if (local_24[0] != 0x24) {
    return (byte *)0x0;
  }
  if (local_18 == local_20) {
    return (byte *)0x0;
  }
  pbVar7 = local_18 + 1;
  local_24[0] = *local_18;
  local_18 = pbVar7;
  if (local_24[0] < 0x41) {
    while (uVar8 = (ulong)local_24[0], local_24[0] < 0x31) {
      if (((&DAT_001487f1)[uVar8] & 0xe0) != 0xc0) {
        if (0x2f < local_24[0]) goto LAB_00462fd8;
        if (local_24[0] == 0x2a) {
          bVar2 = local_18 <= local_20;
          bVar4 = local_20 == local_18;
          *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
          if (bVar4) {
            return (byte *)0x0;
          }
          bVar1 = *local_18;
          local_18 = local_18 + 1;
          FUN_0046323c(bVar1);
          if (bVar2 && !bVar4) {
            return (byte *)0x0;
          }
          uVar6 = FUN_00463168(&local_40);
          param_3[1] = ~uVar6;
          if (local_24[0] != 0x24) {
            return (byte *)0x0;
          }
          if (local_18 == local_20) {
            return (byte *)0x0;
          }
          FUN_00463278();
          uVar8 = extraout_x8;
        }
        goto LAB_00462ff4;
      }
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | (&DAT_001487f1)[uVar8] & 0x1f;
      if (local_20 == local_18) {
        return (byte *)0x0;
      }
      local_24[0] = *local_18;
      local_18 = local_18 + 1;
    }
    if (local_24[0] < 0x3a) {
LAB_00462fd8:
      uVar5 = FUN_00463168(&local_40);
      param_3[1] = uVar5;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
      uVar8 = (ulong)local_24[0];
LAB_00462ff4:
      uVar6 = (uint)uVar8 & 0xff;
      uVar3 = 0x2d < uVar6;
      bVar4 = uVar6 == 0x2e;
      if (bVar4) {
        FUN_0046324c();
        if (bVar4) {
          return (byte *)0x0;
        }
        FUN_004631e0();
        if (!(bool)uVar3 || bVar4) {
          uVar5 = FUN_00463168(&local_40);
          param_3[2] = uVar5;
        }
        else if (extraout_w8 == 0x2a) {
          bVar2 = extraout_x10 <= extraout_x11;
          bVar4 = extraout_x11 == extraout_x10;
          if (bVar4) {
            return (byte *)0x0;
          }
          local_18 = (byte *)(extraout_x9 + 2);
          FUN_0046323c(*(undefined1 *)(extraout_x9 + 1));
          if (bVar2 && !bVar4) {
            return (byte *)0x0;
          }
          uVar6 = FUN_00463168(&local_40);
          param_3[2] = ~uVar6;
          if (local_24[0] != 0x24) {
            return (byte *)0x0;
          }
          if (local_18 == local_20) {
            return (byte *)0x0;
          }
          FUN_00463278();
        }
        else {
          param_3[2] = 0;
        }
      }
    }
  }
  FUN_004631fc();
  if (-1 < (int)extraout_w11) {
    pbVar7 = local_18;
    uVar6 = extraout_w11;
    goto LAB_004630e8;
  }
  if ((extraout_w11 & 0xffffffc0) != 0xffffff80) {
    return (byte *)0x0;
  }
  if (local_18 == local_20) {
    return (byte *)0x0;
  }
  pbVar7 = (byte *)FUN_004631b8();
  if (((extraout_x13 & 1) == 0) && ((int)extraout_x8_00 == 0x68)) {
    uVar3 = 1;
LAB_00463140:
    *(undefined1 *)((long)param_3 + 0xd) = uVar3;
    if (pbVar7 == extraout_x12) {
      return (byte *)0x0;
    }
    pbVar7 = (byte *)FUN_00463264();
    uVar8 = extraout_x8_01;
    lVar9 = extraout_x9_01;
  }
  else {
    if (((extraout_w11_00 & 0x3f) == 2) && ((int)extraout_x8_00 == 0x6c)) {
      uVar3 = 3;
      goto LAB_00463140;
    }
    *(char *)((long)param_3 + 0xd) = (char)(extraout_w11_00 & 0x3f);
    uVar8 = extraout_x8_00;
    lVar9 = extraout_x9_00;
  }
  uVar6 = (uint)*(char *)(lVar9 + (uVar8 & 0xffffffff));
  if ((int)uVar6 < 0) {
    return (byte *)0x0;
  }
LAB_004630e8:
  *(char *)((long)param_3 + 0xe) = (char)uVar6;
  return pbVar7;
}

