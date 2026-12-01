// rea decompile_all
// name: FUN_002186d4
// address: 0x2186d4
// body: available
// range: 0x2186d4-0x21895b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2187c8 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x218958 to 0x20b424 FUN_0020b424 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002186d4(ulong *param_1)

{
  void *__ptr;
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong *puVar14;
  ulong uVar15;
  
  uVar5 = param_1[3];
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  else {
    if ((8 < uVar5) && (param_1[2] << 5 <= uVar5 * 0x19)) {
      FUN_00455f34(*param_1,param_1[3]);
      for (uVar5 = 0; uVar5 != param_1[3]; uVar5 = uVar5 + 1) {
        if (*(char *)(*param_1 + uVar5) == -2) {
          uVar15 = *(ulong *)(param_1[1] + uVar5 * 0xc);
          uVar10 = uVar15 >> 0x20 | uVar15 << 0x20;
          lVar4 = FUN_00455eec(*param_1,uVar10);
          uVar6 = *param_1;
          uVar7 = param_1[3];
          uVar10 = (uVar6 >> 0xc ^ uVar10 >> 7) & uVar7;
          bVar3 = (byte)(uVar15 >> 0x20);
          if (((lVar4 - uVar10 ^ uVar5 - uVar10) & uVar7) < 8) {
            bVar3 = bVar3 & 0x7f;
            *(byte *)(uVar6 + uVar5) = bVar3;
            *(byte *)(uVar6 + (uVar7 & uVar5 - 7) + (uVar7 & 7)) = bVar3;
          }
          else {
            bVar3 = bVar3 & 0x7f;
            cVar2 = *(char *)(uVar6 + lVar4);
            *(byte *)(uVar6 + lVar4) = bVar3;
            *(byte *)(uVar6 + (lVar4 - 7U & uVar7) + (uVar7 & 7)) = bVar3;
            uVar15 = param_1[1];
            puVar11 = (undefined8 *)(uVar15 + uVar5 * 0xc);
            if (cVar2 == -0x80) {
              uVar12 = *puVar11;
              puVar9 = (undefined8 *)(uVar15 + lVar4 * 0xc);
              *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar11 + 1);
              *puVar9 = uVar12;
              uVar6 = param_1[3];
              uVar15 = *param_1;
              *(undefined1 *)(uVar15 + uVar5) = 0x80;
              *(undefined1 *)(uVar15 + (uVar6 & uVar5 - 7) + (uVar6 & 7)) = 0x80;
            }
            else {
              uVar1 = *(undefined4 *)(puVar11 + 1);
              uVar13 = *puVar11;
              puVar9 = (undefined8 *)(uVar15 + lVar4 * 0xc);
              uVar12 = *puVar9;
              uVar5 = uVar5 - 1;
              *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar9 + 1);
              *puVar11 = uVar12;
              puVar11 = (undefined8 *)(param_1[1] + lVar4 * 0xc);
              *(undefined4 *)(puVar11 + 1) = uVar1;
              *puVar11 = uVar13;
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
  puVar14 = (ulong *)param_1[1];
  uVar15 = param_1[3];
  param_1[3] = uVar5;
  FUN_0021895c();
  for (uVar5 = 0; uVar15 != uVar5; uVar5 = uVar5 + 1) {
    if (-1 < *(char *)((long)__ptr + uVar5)) {
      uVar6 = *puVar14;
      lVar4 = FUN_00455eec(*param_1,uVar6 >> 0x20 | uVar6 << 0x20,param_1[3]);
      uVar10 = param_1[3];
      uVar7 = *param_1;
      bVar3 = (byte)(uVar6 >> 0x20) & 0x7f;
      *(byte *)(uVar7 + lVar4) = bVar3;
      *(byte *)(uVar7 + (lVar4 - 7U & uVar10) + (uVar10 & 7)) = bVar3;
      uVar6 = puVar14[1];
      puVar8 = (ulong *)(param_1[1] + lVar4 * 0xc);
      *puVar8 = *puVar14;
      *(int *)(puVar8 + 1) = (int)uVar6;
    }
    puVar14 = (ulong *)((long)puVar14 + 0xc);
  }
  if (uVar15 == 0) {
    return;
  }
  free(__ptr);
  return;
}

