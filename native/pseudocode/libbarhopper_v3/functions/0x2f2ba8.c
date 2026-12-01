// rea decompile_all
// name: FUN_002f2ba8
// address: 0x2f2ba8
// body: available
// range: 0x2f2ba8-0x2f2ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f2ba8(uint param_1,int param_2,int *param_3,int *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  
  if ((int)param_1 < 2) {
    *param_3 = 0x7fffffff;
    *param_4 = 0;
    return;
  }
  uVar2 = param_1 >> 2;
  if ((int)param_1 < 0x20000000) {
    uVar2 = param_1;
  }
  iVar3 = 0xb;
  if (0x1fffffff < (int)param_1) {
    iVar3 = 0xc;
  }
  iVar7 = ((int)LZCOUNT(uVar2) - 1U >> 1) - 1;
  uVar2 = uVar2 << (ulong)(iVar7 * 2 & 0x1f);
  iVar10 = (int)uVar2 >> 2;
  if ((uint)-((int)uVar2 >> 0x1f) < (uVar2 >> 1 & 1)) {
    iVar10 = iVar10 + 1;
  }
  iVar9 = 5;
  *param_4 = iVar3 - iVar7;
  iVar3 = 0x10000000;
  do {
    iVar7 = 0x7fffffff;
    if (iVar3 != -0x80000000) {
      iVar7 = (int)((long)iVar3 * (long)iVar3 + 0x40000000U >> 0x1f);
    }
    lVar6 = (long)iVar3;
    if ((iVar3 != iVar7) || (uVar5 = 0x7fffffff, lVar6 = (long)iVar7, iVar3 != -0x80000000)) {
      lVar6 = iVar7 * lVar6;
      lVar4 = 0x40000000;
      if (lVar6 < 0) {
        lVar4 = -0x3fffffff;
      }
      uVar5 = lVar4 + lVar6;
      uVar8 = uVar5 + 0x7fffffff;
      if (-1 < (long)uVar5) {
        uVar8 = uVar5;
      }
      uVar5 = uVar8 >> 0x1f & 0xffffffff;
    }
    uVar8 = -(uVar5 >> 0x1f) & 0xffffffc000000000 | uVar5 << 6;
    if (0x7ffffffe < (long)uVar8) {
      uVar8 = 0x7fffffff;
    }
    if ((long)uVar8 < -0x7fffffff) {
      uVar8 = 0xffffffff80000000;
    }
    iVar7 = (int)uVar8;
    if (0x1ffffff < (int)uVar5) {
      iVar7 = 0x7fffffff;
    }
    if ((int)uVar5 < -0x1ffffff) {
      iVar7 = -0x80000000;
    }
    if (iVar3 == 0x18000000) {
      lVar6 = 0x240000000000000;
LAB_002f2c50:
      lVar4 = 0x40000000;
    }
    else {
      lVar6 = (long)iVar3 * 0x18000000;
      if (-1 < iVar3) goto LAB_002f2c50;
      lVar4 = -0x3fffffff;
    }
    lVar4 = lVar4 + lVar6;
    lVar6 = lVar4 + 0x7fffffff;
    if (-1 < lVar4) {
      lVar6 = lVar4;
    }
    lVar4 = (long)iVar10;
    if (iVar10 != iVar7) {
      lVar4 = (long)iVar7;
    }
    lVar4 = lVar4 * iVar10;
    lVar1 = 0x40000000;
    if (lVar4 < 0) {
      lVar1 = -0x3fffffff;
    }
    uVar5 = lVar1 + lVar4;
    uVar8 = uVar5 + 0x7fffffff;
    if (-1 < (long)uVar5) {
      uVar8 = uVar5;
    }
    uVar8 = (lVar6 >> 0x1f) - (uVar8 >> 0x1f & 0xffffffff);
    uVar5 = -(uVar8 >> 0x1f & 1) & 0xfffffff800000000 | uVar8 * 8 & 0x7fffffff8;
    if (0x7ffffffe < (long)uVar5) {
      uVar5 = 0x7fffffff;
    }
    iVar3 = (int)uVar5;
    if ((long)uVar5 < -0x7fffffff) {
      iVar3 = -0x80000000;
    }
    if (0xfffffff < (int)uVar8) {
      iVar3 = 0x7fffffff;
    }
    if ((int)uVar8 < -0xfffffff) {
      iVar3 = -0x80000000;
    }
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      lVar6 = 0x20000000022af0a4;
      if (iVar3 != 0x5a82799a) {
        lVar6 = (long)iVar3 * 0x5a82799a;
      }
      lVar4 = 0x40000000;
      if (lVar6 < 0) {
        lVar4 = -0x3fffffff;
      }
      uVar5 = lVar4 + lVar6;
      uVar8 = uVar5 + 0x7fffffff;
      if (-1 < (long)uVar5) {
        uVar8 = uVar5;
      }
      iVar10 = (int)(uVar8 >> 0x1f);
      *param_3 = iVar10;
      iVar3 = *param_4;
      if (iVar3 < 0) {
        *param_3 = iVar10 << (ulong)(-iVar3 & 0x1f);
        *param_4 = 0;
        return;
      }
      *param_4 = iVar3 * param_2;
      return;
    }
  } while( true );
}

