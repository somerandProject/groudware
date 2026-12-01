// rea decompile_all
// name: FUN_0038595c
// address: 0x38595c
// body: available
// range: 0x38595c-0x385b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038595c(uint param_1,long param_2,short *param_3,short *param_4,undefined2 *param_5)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  if (0 < (int)param_1) {
    uVar6 = (ulong)param_1;
    do {
      iVar3 = *(int *)(param_2 + 4) + (int)*param_3 << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f);
      if (iVar3 == *(int *)(param_2 + 0x1c)) {
        if (iVar3 != -0x80000000) {
          lVar8 = (long)iVar3 * (long)iVar3;
          goto LAB_00385a3c;
        }
        uVar7 = 0x7fffffff;
      }
      else {
        lVar8 = (long)*(int *)(param_2 + 0x1c) * (long)iVar3;
LAB_00385a3c:
        lVar2 = 0x40000000;
        if (lVar8 < 0) {
          lVar2 = -0x3fffffff;
        }
        uVar1 = lVar2 + lVar8;
        uVar7 = uVar1 + 0x7fffffff;
        if (-1 < (long)uVar1) {
          uVar7 = uVar1;
        }
        uVar7 = uVar7 >> 0x1f;
      }
      iVar3 = *(int *)(param_2 + 8) + (int)*param_4 << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f);
      uVar4 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x20) & 0x3f));
      if (iVar3 == *(int *)(param_2 + 0x24)) {
        if (iVar3 != -0x80000000) {
          lVar8 = (long)iVar3 * (long)iVar3;
          goto LAB_00385ab8;
        }
        uVar9 = 0x7fffffff;
      }
      else {
        lVar8 = (long)*(int *)(param_2 + 0x24) * (long)iVar3;
LAB_00385ab8:
        lVar2 = 0x40000000;
        if (lVar8 < 0) {
          lVar2 = -0x3fffffff;
        }
        uVar1 = lVar2 + lVar8;
        uVar9 = uVar1 + 0x7fffffff;
        if (-1 < (long)uVar1) {
          uVar9 = uVar1;
        }
        uVar9 = uVar9 >> 0x1f;
      }
      uVar5 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x28) & 0x3f));
      iVar3 = ((((int)(uint)uVar7 >> (-*(int *)(param_2 + 0x20) & 0x1fU)) +
               (uint)((int)(((uint)(uVar7 >> 0x1f) & 1) + ((int)~uVar4 >> 1)) <
                     (int)((uint)uVar7 & (uVar4 ^ 0xffffffff)))) -
              ((int)(uint)uVar9 >> (-*(int *)(param_2 + 0x28) & 0x1fU))) -
              (uint)((int)(((uint)(uVar9 >> 0x1f) & 1) + ((int)~uVar5 >> 1)) <
                    (int)((uint)uVar9 & (uVar5 ^ 0xffffffff)));
      if (iVar3 == *(int *)(param_2 + 0x10)) {
        if (iVar3 != -0x80000000) {
          lVar8 = (long)iVar3 * (long)iVar3;
          goto LAB_00385988;
        }
        uVar7 = 0x7fffffff;
      }
      else {
        lVar8 = (long)iVar3 * (long)*(int *)(param_2 + 0x10);
LAB_00385988:
        lVar2 = 0x40000000;
        if (lVar8 < 0) {
          lVar2 = -0x3fffffff;
        }
        uVar1 = lVar2 + lVar8;
        uVar7 = uVar1 + 0x7fffffff;
        if (-1 < (long)uVar1) {
          uVar7 = uVar1;
        }
        uVar7 = uVar7 >> 0x1f;
      }
      param_4 = param_4 + 1;
      uVar4 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x14) & 0x3f));
      iVar3 = *(int *)(param_2 + 0xc) + ((int)(uint)uVar7 >> (-*(int *)(param_2 + 0x14) & 0x1fU));
      if ((int)(((uint)(uVar7 >> 0x1f) & 1) + ((int)~uVar4 >> 1)) <
          (int)((uint)uVar7 & (uVar4 ^ 0xffffffff))) {
        iVar3 = iVar3 + 1;
      }
      param_3 = param_3 + 1;
      if (iVar3 <= *(int *)(param_2 + 0x2c)) {
        iVar3 = *(int *)(param_2 + 0x2c);
      }
      if (*(int *)(param_2 + 0x30) <= iVar3) {
        iVar3 = *(int *)(param_2 + 0x30);
      }
      uVar6 = uVar6 - 1;
      *param_5 = (short)iVar3;
      param_5 = param_5 + 1;
    } while (uVar6 != 0);
  }
  return;
}

