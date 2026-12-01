// rea decompile_all
// name: FUN_0046feb4
// address: 0x46feb4
// body: available
// range: 0x46feb4-0x47031f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0046feb4(char param_1,char *param_2,byte *param_3,byte *param_4,long *param_5,char param_6,
            char param_7,byte *param_8,long param_9,undefined8 *param_10,int *param_11,
            char *param_12)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  
  if (param_1 == param_6) {
    if (*param_2 == '\0') {
      return 0xffffffff;
    }
    *param_2 = '\0';
    puVar5 = (undefined1 *)*param_5;
    *param_5 = (long)(puVar5 + 1);
    *puVar5 = 0x2e;
    uVar1 = (ulong)(*param_8 >> 1);
    if ((*param_8 & 1) != 0) {
      uVar1 = *(ulong *)(param_8 + 8);
    }
    if ((uVar1 == 0) || (piVar6 = (int *)*param_10, 0x9f < (long)piVar6 - param_9)) {
      return 0;
    }
    iVar2 = *param_11;
    *param_10 = piVar6 + 1;
    *piVar6 = iVar2;
    return 0;
  }
  if (param_1 == param_7) {
    uVar1 = (ulong)(*param_8 >> 1);
    if ((*param_8 & 1) != 0) {
      uVar1 = *(ulong *)(param_8 + 8);
    }
    if (uVar1 != 0) {
      if (*param_2 == '\0') {
        return 0xffffffff;
      }
      piVar6 = (int *)*param_10;
      if ((long)piVar6 - param_9 < 0xa0) {
        iVar2 = *param_11;
        *param_10 = piVar6 + 1;
        *piVar6 = iVar2;
        *param_11 = 0;
        return 0;
      }
      return 0;
    }
  }
  pcVar7 = param_12 + 0x20;
  if (*param_12 == param_1) {
    lVar8 = 0;
  }
  else if (param_12[1] == param_1) {
    lVar8 = 1;
  }
  else if (param_12[2] == param_1) {
    lVar8 = 2;
  }
  else if (param_12[3] == param_1) {
    lVar8 = 3;
  }
  else if (param_12[4] == param_1) {
    lVar8 = 4;
  }
  else if (param_12[5] == param_1) {
    lVar8 = 5;
  }
  else if (param_12[6] == param_1) {
    lVar8 = 6;
  }
  else if (param_12[7] == param_1) {
    lVar8 = 7;
  }
  else if (param_12[8] == param_1) {
    lVar8 = 8;
  }
  else if (param_12[9] == param_1) {
    lVar8 = 9;
  }
  else if (param_12[10] == param_1) {
    lVar8 = 10;
  }
  else if (param_12[0xb] == param_1) {
    lVar8 = 0xb;
  }
  else if (param_12[0xc] == param_1) {
    lVar8 = 0xc;
  }
  else if (param_12[0xd] == param_1) {
    lVar8 = 0xd;
  }
  else if (param_12[0xe] == param_1) {
    lVar8 = 0xe;
  }
  else if (param_12[0xf] == param_1) {
    lVar8 = 0xf;
  }
  else if (param_12[0x10] == param_1) {
    lVar8 = 0x10;
  }
  else if (param_12[0x11] == param_1) {
    lVar8 = 0x11;
  }
  else if (param_12[0x12] == param_1) {
    lVar8 = 0x12;
  }
  else if (param_12[0x13] == param_1) {
    lVar8 = 0x13;
  }
  else if (param_12[0x14] == param_1) {
    lVar8 = 0x14;
  }
  else if (param_12[0x15] == param_1) {
    lVar8 = 0x15;
  }
  else if (param_12[0x16] == param_1) {
    lVar8 = 0x16;
  }
  else if (param_12[0x17] == param_1) {
    lVar8 = 0x17;
  }
  else if (param_12[0x18] == param_1) {
    lVar8 = 0x18;
  }
  else if (param_12[0x19] == param_1) {
    lVar8 = 0x19;
  }
  else if (param_12[0x1a] == param_1) {
    lVar8 = 0x1a;
  }
  else if (param_12[0x1b] == param_1) {
    lVar8 = 0x1b;
  }
  else if (param_12[0x1c] == param_1) {
    lVar8 = 0x1c;
  }
  else if (param_12[0x1d] == param_1) {
    lVar8 = 0x1d;
  }
  else if (param_12[0x1e] == param_1) {
    lVar8 = 0x1e;
  }
  else {
    if (param_12[0x1f] != param_1) goto LAB_00470210;
    lVar8 = 0x1f;
  }
  pcVar7 = param_12 + lVar8;
LAB_00470210:
  lVar8 = (long)pcVar7 - (long)param_12;
  if (0x1f < lVar8) {
    return 0xffffffff;
  }
  bVar3 = (&DAT_001493d4)[lVar8];
  if (lVar8 - 0x16U < 2) {
    *param_3 = 0x50;
    pbVar4 = (byte *)*param_5;
  }
  else {
    if (1 < lVar8 - 0x18U) {
      if (((bVar3 & 0x5f) == *param_3) && (*param_3 = bVar3 & 0x5f | 0x80, *param_2 != '\0')) {
        *param_2 = '\0';
        uVar1 = (ulong)(*param_8 >> 1);
        if ((*param_8 & 1) != 0) {
          uVar1 = *(ulong *)(param_8 + 8);
        }
        if ((uVar1 != 0) && (piVar6 = (int *)*param_10, (long)piVar6 - param_9 < 0xa0)) {
          iVar2 = *param_11;
          *param_10 = piVar6 + 1;
          *piVar6 = iVar2;
        }
      }
      pbVar4 = (byte *)*param_5;
      *param_5 = (long)(pbVar4 + 1);
      *pbVar4 = bVar3;
      if (lVar8 < 0x16) {
        *param_11 = *param_11 + 1;
      }
      return 0;
    }
    pbVar4 = (byte *)*param_5;
    if ((pbVar4 != param_4) && ((pbVar4[-1] & 0x5f) != (*param_3 & 0x7f))) {
      return 0xffffffff;
    }
  }
  *param_5 = (long)(pbVar4 + 1);
  *pbVar4 = bVar3;
  return 0;
}

