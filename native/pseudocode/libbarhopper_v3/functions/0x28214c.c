// rea decompile_all
// name: FUN_0028214c
// address: 0x28214c
// body: available
// range: 0x28214c-0x28230f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028214c(int param_1,long *param_2,long *param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0;
  local_40 = 0;
  if ((int)param_4 < param_5) {
    if (param_1 == 2) {
      do {
        iVar1 = *(int *)((long)param_2 + 0xc);
        lVar9 = (long)(int)param_2[2] * 4;
        puVar2 = (undefined8 *)(*param_2 + (long)(int)((int)param_2[2] * param_4) * 4);
        puVar3 = (undefined8 *)((long)puVar2 + lVar9);
        puVar4 = (undefined8 *)((long)puVar3 + lVar9);
        if ((int)param_4 < iVar1 + -3) {
          puVar5 = (undefined8 *)((long)puVar4 + lVar9);
          lVar9 = 0x10;
          lVar6 = 0x10;
          lVar7 = 0x10;
          uVar8 = 0x10;
        }
        else {
          puVar5 = &local_40;
          if (iVar1 <= (int)param_4) {
            puVar2 = puVar5;
          }
          if (iVar1 + -1 <= (int)param_4) {
            puVar3 = puVar5;
          }
          uVar8 = 0;
          lVar9 = (ulong)((int)param_4 < iVar1) << 4;
          lVar6 = (ulong)((int)param_4 < iVar1 + -1) << 4;
          if (iVar1 + -2 <= (int)param_4) {
            puVar4 = puVar5;
          }
          lVar7 = (ulong)((int)param_4 < iVar1 + -2) << 4;
        }
        FUN_003d4cdc(puVar2,puVar3,puVar4,puVar5,lVar9,lVar6,lVar7,uVar8,(int)param_2[1],
                     *param_3 + (long)(int)((int)param_3[3] * (param_4 & 0xfffffff8)) * 4 +
                     (ulong)(param_4 & 4) * 4);
        param_4 = param_4 + 4;
      } while ((int)param_4 < param_5);
    }
    else {
      do {
        iVar1 = *(int *)((long)param_2 + 0xc);
        lVar9 = (long)(int)param_2[2] * 4;
        puVar2 = (undefined8 *)(*param_2 + (long)(int)((int)param_2[2] * param_4) * 4);
        puVar3 = (undefined8 *)((long)puVar2 + lVar9);
        puVar4 = (undefined8 *)((long)puVar3 + lVar9);
        if ((int)param_4 < iVar1 + -3) {
          puVar5 = (undefined8 *)((long)puVar4 + lVar9);
          lVar9 = 0x10;
          lVar6 = 0x10;
          lVar7 = 0x10;
          uVar8 = 0x10;
        }
        else {
          puVar5 = &local_40;
          if (iVar1 <= (int)param_4) {
            puVar2 = puVar5;
          }
          if (iVar1 + -1 <= (int)param_4) {
            puVar3 = puVar5;
          }
          uVar8 = 0;
          lVar9 = (ulong)((int)param_4 < iVar1) << 4;
          lVar6 = (ulong)((int)param_4 < iVar1 + -1) << 4;
          if (iVar1 + -2 <= (int)param_4) {
            puVar4 = puVar5;
          }
          lVar7 = (ulong)((int)param_4 < iVar1 + -2) << 4;
        }
        FUN_003d4b38(puVar2,puVar3,puVar4,puVar5,lVar9,lVar6,lVar7,uVar8,(int)param_2[1],
                     *param_3 + (long)(int)((int)param_3[3] * (param_4 & 0xfffffff8)) * 4 +
                     (ulong)(param_4 & 4) * 4);
        param_4 = param_4 + 4;
      } while ((int)param_4 < param_5);
    }
  }
  return;
}

