// rea decompile_all
// name: FUN_002410cc
// address: 0x2410cc
// body: available
// range: 0x2410cc-0x24136b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2411c8 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x241368 to 0x20b424 FUN_0020b424 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002410cc(ulong *param_1)

{
  void *__ptr;
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar5 = param_1[3];
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  else {
    if ((8 < uVar5) && (param_1[2] << 5 <= uVar5 * 0x19)) {
      FUN_00455f34(*param_1,param_1[3]);
      for (uVar5 = 0; uVar5 != param_1[3]; uVar5 = uVar5 + 1) {
        if (*(char *)(*param_1 + uVar5) == -2) {
          uVar11 = FUN_0024105c(param_1[1] + uVar5 * 0x18);
          lVar4 = FUN_00455eec(*param_1,uVar11,param_1[3]);
          uVar6 = *param_1;
          uVar8 = param_1[3];
          uVar10 = (uVar6 >> 0xc ^ uVar11 >> 7) & uVar8;
          if (((lVar4 - uVar10 ^ uVar5 - uVar10) & uVar8) < 8) {
            bVar2 = (byte)uVar11 & 0x7f;
            *(byte *)(uVar6 + uVar5) = bVar2;
            *(byte *)(uVar6 + (uVar8 & uVar5 - 7) + (uVar8 & 7)) = bVar2;
          }
          else {
            bVar2 = (byte)uVar11 & 0x7f;
            cVar1 = *(char *)(uVar6 + lVar4);
            *(byte *)(uVar6 + lVar4) = bVar2;
            *(byte *)(uVar6 + (lVar4 - 7U & uVar8) + (uVar8 & 7)) = bVar2;
            uVar11 = param_1[1];
            puVar9 = (undefined8 *)(uVar11 + uVar5 * 0x18);
            if (cVar1 == -0x80) {
              uVar12 = puVar9[1];
              uVar3 = *puVar9;
              puVar7 = (undefined8 *)(uVar11 + lVar4 * 0x18);
              puVar7[2] = puVar9[2];
              puVar7[1] = uVar12;
              *puVar7 = uVar3;
              uVar6 = param_1[3];
              uVar11 = *param_1;
              *(undefined1 *)(uVar11 + uVar5) = 0x80;
              *(undefined1 *)(uVar11 + (uVar6 & uVar5 - 7) + (uVar6 & 7)) = 0x80;
            }
            else {
              uVar3 = puVar9[2];
              uVar14 = puVar9[1];
              uVar12 = *puVar9;
              puVar7 = (undefined8 *)(uVar11 + lVar4 * 0x18);
              uVar15 = puVar7[1];
              uVar13 = *puVar7;
              uVar5 = uVar5 - 1;
              puVar9[2] = puVar7[2];
              puVar9[1] = uVar15;
              *puVar9 = uVar13;
              puVar9 = (undefined8 *)(param_1[1] + lVar4 * 0x18);
              puVar9[2] = uVar3;
              puVar9[1] = uVar14;
              *puVar9 = uVar12;
            }
          }
        }
      }
      FUN_0020b424(param_1);
      return;
    }
    uVar5 = uVar5 << 1 | 1;
  }
  __ptr = (void *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  uVar11 = param_1[3];
  param_1[3] = uVar5;
  FUN_0024136c();
  for (uVar5 = 0; uVar11 != uVar5; uVar5 = uVar5 + 1) {
    if (-1 < *(char *)((long)__ptr + uVar5)) {
      uVar3 = FUN_0024105c(puVar9);
      lVar4 = FUN_00455eec(*param_1,uVar3,param_1[3]);
      uVar8 = param_1[3];
      uVar6 = *param_1;
      bVar2 = (byte)uVar3 & 0x7f;
      *(byte *)(uVar6 + lVar4) = bVar2;
      *(byte *)(uVar6 + (lVar4 - 7U & uVar8) + (uVar8 & 7)) = bVar2;
      uVar12 = *puVar9;
      uVar3 = puVar9[2];
      puVar7 = (undefined8 *)(param_1[1] + lVar4 * 0x18);
      puVar7[1] = puVar9[1];
      *puVar7 = uVar12;
      puVar7[2] = uVar3;
    }
    puVar9 = puVar9 + 3;
  }
  if (uVar11 == 0) {
    return;
  }
  free(__ptr);
  return;
}

