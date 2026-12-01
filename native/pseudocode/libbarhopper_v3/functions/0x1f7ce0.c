// rea decompile_all
// name: FUN_001f7ce0
// address: 0x1f7ce0
// body: available
// range: 0x1f7ce0-0x1f7e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f7ce0(undefined8 param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  
  plVar7 = (long *)*param_2;
  bVar2 = *(byte *)(plVar7 + 1);
  uVar8 = (ulong)bVar2;
  lVar9 = *plVar7;
  if (uVar8 == 0) {
LAB_001f7d40:
    if (bVar2 < *(byte *)(lVar9 + 10)) {
      lVar11 = *(long *)(lVar9 + uVar8 * 8 + 0x108);
      bVar3 = *(byte *)((long)plVar7 + 10);
      bVar4 = *(byte *)(lVar11 + 10);
      if ((uint)bVar3 + (uint)bVar4 + 1 < 0x10) {
        FUN_001f7e3c(param_1,plVar7,lVar11);
        goto LAB_001f7d7c;
      }
      if ((bVar4 < 8) || ((bVar3 != 0 && ((int)param_2[1] < 1)))) goto LAB_001f7dc8;
      uVar10 = (uint)bVar4;
      sVar5 = (short)((int)(uVar10 - bVar3) / 2);
      iVar1 = (int)sVar5;
      if ((int)uVar10 <= (int)sVar5) {
        iVar1 = uVar10 - 1;
      }
      FUN_001f7560(plVar7,iVar1,lVar11);
    }
    else {
LAB_001f7dc8:
      if (bVar2 != 0) {
        lVar9 = *(long *)(lVar9 + uVar8 * 8 + 0xf8);
        bVar2 = *(byte *)(lVar9 + 10);
        if (7 < bVar2) {
          bVar3 = *(byte *)((long)plVar7 + 10);
          if ((bVar3 == 0) || ((int)param_2[1] < (int)(uint)bVar3)) {
            sVar5 = (short)((int)((uint)bVar2 - (uint)bVar3) / 2);
            iVar1 = (int)sVar5;
            if ((int)(uint)bVar2 <= (int)sVar5) {
              iVar1 = bVar2 - 1;
            }
            FUN_001f7690(lVar9,iVar1);
            *(int *)(param_2 + 1) = (int)param_2[1] + iVar1;
            return 0;
          }
        }
      }
    }
    uVar6 = 0;
  }
  else {
    lVar11 = *(long *)(lVar9 + uVar8 * 8 + 0xf8);
    iVar1 = *(byte *)(lVar11 + 10) + 1;
    if (0xf < iVar1 + (uint)*(byte *)((long)plVar7 + 10)) goto LAB_001f7d40;
    *(int *)(param_2 + 1) = (int)param_2[1] + iVar1;
    FUN_001f7e3c(param_1,lVar11);
    *param_2 = lVar11;
LAB_001f7d7c:
    uVar6 = 1;
  }
  return uVar6;
}

