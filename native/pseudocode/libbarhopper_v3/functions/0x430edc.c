// rea decompile_all
// name: FUN_00430edc
// address: 0x430edc
// body: available
// range: 0x430edc-0x431057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430edc(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  lVar10 = *(long *)(param_1 + 0x168);
  lVar5 = *(long *)(param_1 + 0x170);
  if (lVar5 != lVar10) {
    uVar8 = 0;
    puVar1 = (undefined8 *)(param_1 + 0x278);
    do {
      iVar3 = *(int *)(lVar10 + uVar8 * 4);
      puVar9 = (undefined8 *)(*(long *)(param_1 + 0xe8) + (long)iVar3 * 0x90);
      piVar6 = (int *)*puVar9;
      if (0 < *piVar6) {
        lVar10 = 0;
        do {
          uVar2 = piVar6[lVar10 + 1];
          if (((-1 < (int)uVar2) && ((ulong)uVar2 < *(ulong *)(param_1 + 0x28))) &&
             (*(long *)(param_1 + 0x38) != 0)) {
            puVar11 = puVar1;
            if ((undefined8 *)*puVar1 == (undefined8 *)0x0) {
              puVar12 = puVar1;
LAB_00430ff4:
              puVar7 = (undefined8 *)*puVar11;
              puVar4 = puVar11;
            }
            else {
              puVar4 = (undefined8 *)*puVar1;
              while( true ) {
                while (puVar12 = puVar4, *(int *)((long)puVar4 + 0x1c) <= (int)uVar2) {
                  if ((int)uVar2 <= *(int *)((long)puVar4 + 0x1c)) goto LAB_00430ff4;
                  puVar11 = puVar4 + 1;
                  if ((undefined8 *)*puVar11 == (undefined8 *)0x0) goto LAB_00430ff4;
                  puVar4 = (undefined8 *)*puVar11;
                }
                if ((undefined8 *)*puVar4 == (undefined8 *)0x0) break;
                puVar11 = puVar4;
                puVar4 = (undefined8 *)*puVar4;
              }
              puVar7 = (undefined8 *)*puVar4;
            }
            if (puVar7 == (undefined8 *)0x0) {
              puVar7 = (undefined8 *)FUN_004855e0(0x28);
              *(uint *)((long)puVar7 + 0x1c) = uVar2;
              *(undefined4 *)(puVar7 + 4) = 0;
              *puVar7 = 0;
              puVar7[1] = 0;
              puVar7[2] = puVar12;
              *puVar4 = puVar7;
              if (**(long **)(param_1 + 0x270) == 0) {
                puVar4 = puVar7;
              }
              else {
                *(long *)(param_1 + 0x270) = **(long **)(param_1 + 0x270);
                puVar4 = (undefined8 *)*puVar4;
              }
              FUN_001c852c(*(undefined8 *)(param_1 + 0x278),puVar4);
              *(long *)(param_1 + 0x280) = *(long *)(param_1 + 0x280) + 1;
            }
            *(int *)(puVar7 + 4) = iVar3;
            piVar6 = (int *)*puVar9;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < *piVar6);
        lVar10 = *(long *)(param_1 + 0x168);
        lVar5 = *(long *)(param_1 + 0x170);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulong)(lVar5 - lVar10 >> 2));
  }
  return;
}

