// rea decompile_all
// name: FUN_002415e4
// address: 0x2415e4
// body: available
// range: 0x2415e4-0x241867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2416d0 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x241864 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002415e4(ulong *param_1)

{
  undefined8 *puVar1;
  void *__ptr;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar7 = param_1[3];
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  else {
    if ((8 < uVar7) && (param_1[2] << 5 <= uVar7 * 0x19)) {
      lVar5 = tpidr_el0;
      lVar9 = *(long *)(lVar5 + 0x28);
      FUN_00455f34(*param_1,param_1[3]);
      for (uVar7 = 0; uVar7 != param_1[3]; uVar7 = uVar7 + 1) {
        if (*(char *)(*param_1 + uVar7) == -2) {
          uVar13 = FUN_0024105c(param_1[1] + uVar7 * 0x20);
          lVar6 = FUN_00455eec(*param_1,uVar13,param_1[3]);
          uVar8 = *param_1;
          uVar10 = param_1[3];
          uVar11 = (uVar8 >> 0xc ^ uVar13 >> 7) & uVar10;
          if (((lVar6 - uVar11 ^ uVar7 - uVar11) & uVar10) < 8) {
            bVar3 = (byte)uVar13 & 0x7f;
            *(byte *)(uVar8 + uVar7) = bVar3;
            *(byte *)(uVar8 + (uVar10 & uVar7 - 7) + (uVar10 & 7)) = bVar3;
          }
          else {
            bVar3 = (byte)uVar13 & 0x7f;
            cVar2 = *(char *)(uVar8 + lVar6);
            *(byte *)(uVar8 + lVar6) = bVar3;
            *(byte *)(uVar8 + (lVar6 - 7U & uVar10) + (uVar10 & 7)) = bVar3;
            uVar13 = param_1[1];
            puVar12 = (undefined8 *)(uVar13 + uVar7 * 0x20);
            if (cVar2 == -0x80) {
              uVar15 = *puVar12;
              uVar14 = puVar12[3];
              uVar4 = puVar12[2];
              puVar1 = (undefined8 *)(uVar13 + lVar6 * 0x20);
              puVar1[1] = puVar12[1];
              *puVar1 = uVar15;
              puVar1[3] = uVar14;
              puVar1[2] = uVar4;
              uVar8 = param_1[3];
              uVar13 = *param_1;
              *(undefined1 *)(uVar13 + uVar7) = 0x80;
              *(undefined1 *)(uVar13 + (uVar8 & uVar7 - 7) + (uVar8 & 7)) = 0x80;
            }
            else {
              uVar19 = puVar12[1];
              uVar17 = *puVar12;
              uVar15 = puVar12[3];
              uVar4 = puVar12[2];
              puVar1 = (undefined8 *)(uVar13 + lVar6 * 0x20);
              uVar7 = uVar7 - 1;
              uVar18 = *puVar1;
              uVar16 = puVar1[3];
              uVar14 = puVar1[2];
              puVar12[1] = puVar1[1];
              *puVar12 = uVar18;
              puVar12[3] = uVar16;
              puVar12[2] = uVar14;
              puVar12 = (undefined8 *)(param_1[1] + lVar6 * 0x20);
              puVar12[1] = uVar19;
              *puVar12 = uVar17;
              puVar12[3] = uVar15;
              puVar12[2] = uVar4;
            }
          }
        }
      }
      FUN_0020b424(param_1);
      if (*(long *)(lVar5 + 0x28) != lVar9) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar7 = uVar7 << 1 | 1;
  }
  __ptr = (void *)*param_1;
  puVar12 = (undefined8 *)param_1[1];
  uVar13 = param_1[3];
  param_1[3] = uVar7;
  FUN_0023fa54();
  for (uVar7 = 0; uVar13 != uVar7; uVar7 = uVar7 + 1) {
    if (-1 < *(char *)((long)__ptr + uVar7)) {
      uVar4 = FUN_0024105c(puVar12);
      lVar5 = FUN_00455eec(*param_1,uVar4,param_1[3]);
      uVar10 = param_1[3];
      uVar8 = *param_1;
      bVar3 = (byte)uVar4 & 0x7f;
      *(byte *)(uVar8 + lVar5) = bVar3;
      *(byte *)(uVar8 + (lVar5 - 7U & uVar10) + (uVar10 & 7)) = bVar3;
      uVar4 = *puVar12;
      uVar15 = puVar12[3];
      uVar14 = puVar12[2];
      puVar1 = (undefined8 *)(param_1[1] + lVar5 * 0x20);
      puVar1[1] = puVar12[1];
      *puVar1 = uVar4;
      puVar1[3] = uVar15;
      puVar1[2] = uVar14;
    }
    puVar12 = puVar12 + 4;
  }
  if (uVar13 == 0) {
    return;
  }
  free(__ptr);
  return;
}

