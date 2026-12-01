// rea decompile_all
// name: FUN_00470698
// address: 0x470698
// body: available
// range: 0x470698-0x470aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00470698(int param_1,char *param_2,byte *param_3,byte *param_4,long *param_5,int param_6,
            int param_7,byte *param_8,long param_9,undefined8 *param_10,int *param_11,int *param_12)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_1 == param_6) {
    if (*param_2 == '\0') {
      return 0xffffffff;
    }
    *param_2 = '\0';
    puVar4 = (undefined1 *)*param_5;
    *param_5 = (long)(puVar4 + 1);
    *puVar4 = 0x2e;
    uVar7 = (ulong)(*param_8 >> 1);
    if ((*param_8 & 1) != 0) {
      uVar7 = *(ulong *)(param_8 + 8);
    }
    if ((uVar7 == 0) || (piVar5 = (int *)*param_10, 0x9f < (long)piVar5 - param_9)) {
      return 0;
    }
    iVar1 = *param_11;
    *param_10 = piVar5 + 1;
    *piVar5 = iVar1;
    return 0;
  }
  if (param_1 == param_7) {
    uVar7 = (ulong)(*param_8 >> 1);
    if ((*param_8 & 1) != 0) {
      uVar7 = *(ulong *)(param_8 + 8);
    }
    if (uVar7 != 0) {
      if (*param_2 == '\0') {
        return 0xffffffff;
      }
      piVar5 = (int *)*param_10;
      if ((long)piVar5 - param_9 < 0xa0) {
        iVar1 = *param_11;
        *param_10 = piVar5 + 1;
        *piVar5 = iVar1;
        *param_11 = 0;
        return 0;
      }
      return 0;
    }
  }
  piVar5 = param_12 + 0x20;
  if (*param_12 == param_1) {
    lVar6 = 0;
  }
  else if (param_12[1] == param_1) {
    lVar6 = 1;
  }
  else if (param_12[2] == param_1) {
    lVar6 = 2;
  }
  else if (param_12[3] == param_1) {
    lVar6 = 3;
  }
  else if (param_12[4] == param_1) {
    lVar6 = 4;
  }
  else if (param_12[5] == param_1) {
    lVar6 = 5;
  }
  else if (param_12[6] == param_1) {
    lVar6 = 6;
  }
  else if (param_12[7] == param_1) {
    lVar6 = 7;
  }
  else if (param_12[8] == param_1) {
    lVar6 = 8;
  }
  else if (param_12[9] == param_1) {
    lVar6 = 9;
  }
  else if (param_12[10] == param_1) {
    lVar6 = 10;
  }
  else if (param_12[0xb] == param_1) {
    lVar6 = 0xb;
  }
  else if (param_12[0xc] == param_1) {
    lVar6 = 0xc;
  }
  else if (param_12[0xd] == param_1) {
    lVar6 = 0xd;
  }
  else if (param_12[0xe] == param_1) {
    lVar6 = 0xe;
  }
  else if (param_12[0xf] == param_1) {
    lVar6 = 0xf;
  }
  else if (param_12[0x10] == param_1) {
    lVar6 = 0x10;
  }
  else if (param_12[0x11] == param_1) {
    lVar6 = 0x11;
  }
  else if (param_12[0x12] == param_1) {
    lVar6 = 0x12;
  }
  else if (param_12[0x13] == param_1) {
    lVar6 = 0x13;
  }
  else if (param_12[0x14] == param_1) {
    lVar6 = 0x14;
  }
  else if (param_12[0x15] == param_1) {
    lVar6 = 0x15;
  }
  else if (param_12[0x16] == param_1) {
    lVar6 = 0x16;
  }
  else if (param_12[0x17] == param_1) {
    lVar6 = 0x17;
  }
  else if (param_12[0x18] == param_1) {
    lVar6 = 0x18;
  }
  else if (param_12[0x19] == param_1) {
    lVar6 = 0x19;
  }
  else if (param_12[0x1a] == param_1) {
    lVar6 = 0x1a;
  }
  else if (param_12[0x1b] == param_1) {
    lVar6 = 0x1b;
  }
  else if (param_12[0x1c] == param_1) {
    lVar6 = 0x1c;
  }
  else if (param_12[0x1d] == param_1) {
    lVar6 = 0x1d;
  }
  else if (param_12[0x1e] == param_1) {
    lVar6 = 0x1e;
  }
  else {
    if (param_12[0x1f] != param_1) goto LAB_004709f0;
    lVar6 = 0x1f;
  }
  piVar5 = param_12 + lVar6;
LAB_004709f0:
  lVar6 = (long)piVar5 - (long)param_12;
  if (0x7c < lVar6) {
    return 0xffffffff;
  }
  bVar2 = (&DAT_001493d4)[lVar6 >> 2];
  uVar7 = lVar6 - 0x58U >> 2 | lVar6 << 0x3e;
  if (uVar7 < 2) {
    *param_3 = 0x50;
  }
  else {
    if (uVar7 - 2 < 2) {
      pbVar3 = (byte *)*param_5;
      if ((pbVar3 == param_4) || ((pbVar3[-1] & 0x5f) == (*param_3 & 0x7f))) {
        *param_5 = (long)(pbVar3 + 1);
        *pbVar3 = bVar2;
        return 0;
      }
      return 0xffffffff;
    }
    if (((bVar2 & 0x5f) == *param_3) && (*param_3 = bVar2 & 0x5f | 0x80, *param_2 != '\0')) {
      *param_2 = '\0';
      uVar7 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
      if ((uVar7 != 0) && (piVar5 = (int *)*param_10, (long)piVar5 - param_9 < 0xa0)) {
        iVar1 = *param_11;
        *param_10 = piVar5 + 1;
        *piVar5 = iVar1;
      }
    }
  }
  pbVar3 = (byte *)*param_5;
  *param_5 = (long)(pbVar3 + 1);
  *pbVar3 = bVar2;
  if (lVar6 < 0x55) {
    *param_11 = *param_11 + 1;
  }
  return 0;
}

