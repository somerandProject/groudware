// rea decompile_all
// name: FUN_003ccf8c
// address: 0x3ccf8c
// body: available
// range: 0x3ccf8c-0x3cd223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ccf8c(char *param_1,char param_2,char *param_3,char param_4,int param_5,uint param_6,
                 int param_7,uint param_8,int param_9,int param_10,undefined2 *param_11)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  
  if (0 < param_10 * param_9) {
    iVar5 = 1 << (ulong)(param_6 & 0x1f);
    uVar3 = 0;
    if ((int)param_6 < 1) {
      uVar3 = -param_6;
    }
    iVar6 = 1 << (ulong)(param_8 & 0x1f);
    if ((int)param_6 < 1) {
      iVar5 = 1;
    }
    uVar4 = 0;
    if ((int)param_8 < 1) {
      uVar4 = -param_8;
    }
    uVar8 = ~(uint)(-1L << ((ulong)uVar3 & 0x3f));
    uVar9 = ~(uint)(-1L << ((ulong)uVar4 & 0x3f));
    if ((int)param_8 < 1) {
      iVar6 = 1;
    }
    uVar11 = (ulong)(uint)(param_10 * param_9);
    if (param_5 == -0x80000000) {
      do {
        iVar10 = ((int)*param_1 - (int)param_2) * iVar5;
        if (iVar10 == -0x80000000) {
          uVar14 = 0x7fffffff;
        }
        else {
          lVar12 = (long)iVar10 * -0x80000000;
          lVar15 = 0x40000000;
          if (lVar12 < 0) {
            lVar15 = -0x3fffffff;
          }
          uVar1 = lVar15 + lVar12;
          uVar2 = uVar1 + 0x7fffffff;
          if (-1 < (long)uVar1) {
            uVar2 = uVar1;
          }
          uVar14 = (uint)(uVar2 >> 0x1f);
        }
        iVar10 = ((int)*param_3 - (int)param_4) * iVar6;
        if (iVar10 == param_7) {
          lVar15 = (long)param_7 * (long)param_7;
          if (param_7 != -0x80000000) goto LAB_003cd040;
          uVar13 = 0x7fffffff;
        }
        else {
          lVar15 = (long)iVar10 * (long)param_7;
LAB_003cd040:
          lVar12 = 0x40000000;
          if (lVar15 < 0) {
            lVar12 = -0x3fffffff;
          }
          uVar1 = lVar12 + lVar15;
          uVar2 = uVar1 + 0x7fffffff;
          if (-1 < (long)uVar1) {
            uVar2 = uVar1;
          }
          uVar13 = (uint)(uVar2 >> 0x1f);
        }
        iVar10 = ((int)uVar14 >> (uVar3 & 0x1f)) +
                 (uint)(((int)uVar8 >> 1) - ((int)uVar14 >> 0x1f) < (int)(uVar14 & uVar8)) +
                 ((int)uVar13 >> (uVar4 & 0x1f));
        if (((int)uVar9 >> 1) - ((int)uVar13 >> 0x1f) < (int)(uVar13 & uVar9)) {
          iVar10 = iVar10 + 1;
        }
        if (0x7ffe < iVar10) {
          iVar10 = 0x7fff;
        }
        if (iVar10 < -0x7fff) {
          iVar10 = -0x8000;
        }
        param_1 = param_1 + 1;
        uVar11 = uVar11 - 1;
        *param_11 = (short)iVar10;
        param_3 = param_3 + 1;
        param_11 = param_11 + 1;
      } while (uVar11 != 0);
    }
    else {
      do {
        iVar10 = ((int)*param_1 - (int)param_2) * iVar5;
        iVar7 = ((int)*param_3 - (int)param_4) * iVar6;
        lVar15 = (long)param_5;
        if (iVar10 != param_5) {
          lVar15 = (long)iVar10;
        }
        lVar15 = lVar15 * param_5;
        lVar12 = 0x40000000;
        if (lVar15 < 0) {
          lVar12 = -0x3fffffff;
        }
        uVar1 = lVar12 + lVar15;
        uVar2 = uVar1 + 0x7fffffff;
        if (-1 < (long)uVar1) {
          uVar2 = uVar1;
        }
        uVar14 = (uint)(uVar2 >> 0x1f);
        if (iVar7 == param_7) {
          lVar15 = (long)param_7 * (long)param_7;
          if (param_7 != -0x80000000) goto LAB_003cd138;
          uVar13 = 0x7fffffff;
        }
        else {
          lVar15 = (long)iVar7 * (long)param_7;
LAB_003cd138:
          lVar12 = 0x40000000;
          if (lVar15 < 0) {
            lVar12 = -0x3fffffff;
          }
          uVar1 = lVar12 + lVar15;
          uVar2 = uVar1 + 0x7fffffff;
          if (-1 < (long)uVar1) {
            uVar2 = uVar1;
          }
          uVar13 = (uint)(uVar2 >> 0x1f);
        }
        iVar10 = ((int)uVar14 >> (uVar3 & 0x1f)) +
                 (uint)(((int)uVar8 >> 1) - ((int)uVar14 >> 0x1f) < (int)(uVar14 & uVar8)) +
                 ((int)uVar13 >> (uVar4 & 0x1f));
        if (((int)uVar9 >> 1) - ((int)uVar13 >> 0x1f) < (int)(uVar13 & uVar9)) {
          iVar10 = iVar10 + 1;
        }
        if (0x7ffe < iVar10) {
          iVar10 = 0x7fff;
        }
        if (iVar10 < -0x7fff) {
          iVar10 = -0x8000;
        }
        param_3 = param_3 + 1;
        uVar11 = uVar11 - 1;
        *param_11 = (short)iVar10;
        param_1 = param_1 + 1;
        param_11 = param_11 + 1;
      } while (uVar11 != 0);
    }
  }
  return;
}

