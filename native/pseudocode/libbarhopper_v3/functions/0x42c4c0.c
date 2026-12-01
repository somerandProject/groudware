// rea decompile_all
// name: FUN_0042c4c0
// address: 0x42c4c0
// body: available
// range: 0x42c4c0-0x42c70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042c4c0(int param_1,int param_2,ulong param_3,uint *param_4,long param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  
  if (param_1 != 2) {
    return 0;
  }
  if (param_2 != 1) {
    return 0;
  }
  lVar6 = param_5 + (ulong)*(uint *)(param_5 + (param_3 & 0xffffffff) * 0x38 + 0x20) * 0x38;
  uVar3 = *(uint *)(lVar6 + 0xc);
  uVar8 = uVar3 & 0xff0ffff0;
  uVar4 = 0x410fc070;
  if ((int)uVar8 < 0x410fd090) {
    if (0x410fd06f < (int)uVar8) {
      if (uVar8 == 0x410fd070) goto LAB_0042c5c8;
      uVar4 = 0x410fd080;
      goto LAB_0042c5c0;
    }
    if ((uVar8 == 0x410fc0e0) || (uVar8 == 0x410fc0f0)) goto LAB_0042c5cc;
LAB_0042c704:
    uVar4 = uVar3;
  }
  else {
    if ((int)uVar8 < 0x4e0f0030) {
      if (uVar8 != 0x410fd090) {
        if (uVar8 == 0x410fd0a0) {
          uVar4 = 0x410fd050;
          goto LAB_0042c5cc;
        }
        goto LAB_0042c704;
      }
    }
    else {
      if (uVar8 == 0x4e0f0030) {
        uVar4 = 0x410fd070;
        goto LAB_0042c5cc;
      }
      if (uVar8 == 0x510f2050) {
        uVar4 = 0x510f2110;
        goto LAB_0042c5cc;
      }
      uVar4 = 0x530f0010;
LAB_0042c5c0:
      if (uVar8 != uVar4) goto LAB_0042c704;
    }
LAB_0042c5c8:
    uVar4 = 0x410fd030;
  }
LAB_0042c5cc:
  uVar2 = *param_4;
  uVar5 = (ulong)uVar2;
  uVar11 = param_4[1];
  uVar7 = *(uint *)(param_5 + uVar5 * 0x38 + 0x34);
  uVar8 = uVar2;
  if ((((uVar7 & *(uint *)(param_5 + (ulong)uVar11 * 0x38 + 0x34)) >> 2 & 1) != 0) &&
     (uVar8 = uVar11,
     *(uint *)(param_5 + uVar5 * 0x38 + 0x28) <= *(uint *)(param_5 + (ulong)uVar11 * 0x38 + 0x28)))
  {
    uVar8 = uVar2;
  }
  uVar2 = *(uint *)(lVar6 + 0x34);
  if ((param_6 & 1) != 0) {
    bVar9 = true;
    lVar6 = 1;
    uVar10 = uVar5;
    uVar11 = uVar7;
    while( true ) {
      uVar1 = -(uVar11 >> 0x11 & 1) & 0xff000000;
      if ((uVar11 & 0x40000) != 0) {
        uVar1 = uVar1 | 0xf00000;
      }
      if ((uVar11 & 0x80000) != 0) {
        uVar1 = uVar1 | 0xfff0;
      }
      if ((uVar11 & 0x100000) != 0) {
        uVar1 = uVar1 | 0xf;
      }
      uVar11 = uVar4;
      if ((uint)uVar10 != uVar8) {
        uVar11 = uVar3;
      }
      if ((uVar1 & (*(uint *)(param_5 + uVar10 * 0x38 + 0xc) ^ uVar11)) != 0) {
        return 0;
      }
      if (!bVar9) break;
      uVar10 = (ulong)param_4[lVar6];
      bVar9 = false;
      lVar6 = 2;
      uVar11 = *(uint *)(param_5 + uVar10 * 0x38 + 0x34);
    }
  }
  bVar9 = true;
  lVar6 = 1;
  while( true ) {
    if ((~uVar7 & 0x3f0000) != 0) {
      lVar12 = param_5 + uVar5 * 0x38;
      uVar11 = uVar4;
      if ((uint)uVar5 != uVar8) {
        uVar11 = uVar3;
      }
      *(uint *)(lVar12 + 0xc) = uVar11;
      *(uint *)(lVar12 + 0x34) = uVar7 | uVar2 & 0x3f0000;
    }
    if (!bVar9) break;
    uVar5 = (ulong)param_4[lVar6];
    bVar9 = false;
    lVar6 = 2;
    uVar7 = *(uint *)(param_5 + uVar5 * 0x38 + 0x34);
  }
  return 1;
}

