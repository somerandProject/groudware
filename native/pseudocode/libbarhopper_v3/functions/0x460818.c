// rea decompile_all
// name: FUN_00460818
// address: 0x460818
// body: available
// range: 0x460818-0x460a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x460a28 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460818(undefined8 param_1,undefined8 param_2,byte *param_3,long param_4,
                 undefined8 param_5,undefined8 param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 *local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  int local_4a0 [3];
  undefined2 local_494;
  char local_492;
  int local_48c;
  undefined1 local_488 [16];
  undefined8 local_478;
  undefined1 *puStack_470;
  undefined1 auStack_468 [1024];
  long local_68;
  
  local_488 = FUN_00229220();
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_4b8 = (undefined8 *)local_488;
  puStack_470 = auStack_468;
  local_478 = 0;
  uStack_4b0 = param_5;
  local_4a8 = param_6;
  if (param_4 == -1) {
    lVar3 = *(long *)(param_3 + 8);
    pcVar11 = *(char **)(param_3 + 0x18);
    lVar9 = 0;
    lVar8 = lVar3;
    for (pcVar10 = *(char **)(param_3 + 0x10); pcVar11 != pcVar10; pcVar10 = pcVar10 + 0x20) {
      lVar8 = lVar8 + lVar9;
      lVar9 = (lVar3 + *(long *)(pcVar10 + 8)) - lVar8;
      if (*pcVar10 == '\0') {
        FUN_0045ff90(local_488,lVar8,lVar9);
      }
      else {
        uVar7 = FUN_00460bf4(&local_4b8,pcVar10 + 0x10,lVar8,lVar9);
        if ((uVar7 & 1) == 0) goto LAB_00460960;
      }
    }
    bVar5 = *param_3 == 0;
  }
  else {
    local_48c = 0;
    pbVar2 = param_3 + param_4;
LAB_00460878:
    do {
      if (param_3 == pbVar2) {
LAB_004609f4:
        bVar5 = true;
        goto LAB_004609f8;
      }
      pvVar6 = memchr(param_3,0x25,(long)pbVar2 - (long)param_3);
      if (pvVar6 == (void *)0x0) {
        FUN_0045ff90(local_488,param_3,(long)pbVar2 - (long)param_3);
        goto LAB_004609f4;
      }
      FUN_0045ff90(local_488,param_3,(long)pvVar6 - (long)param_3);
      pbVar1 = (byte *)((long)pvVar6 + 1);
      if (pbVar2 <= pbVar1) break;
      if ((char)(&DAT_001487f1)[*pbVar1] < '\0') {
        if (*pbVar1 == 0x25) {
          FUN_0045ff90(local_488,&DAT_0013acd2,1);
          param_3 = (byte *)((long)pvVar6 + 2);
          goto LAB_00460878;
        }
        local_4a0[1] = -1;
        local_4a0[2] = -1;
        local_494 = 0x900;
        local_492 = '\x12';
        param_3 = (byte *)FUN_00462c88(pbVar1,pbVar2,local_4a0,&local_48c);
        bVar5 = false;
        if (param_3 == (byte *)0x0) goto LAB_004609f8;
        lVar8 = (long)param_3 - (long)pbVar1;
      }
      else {
        if (local_48c < 0) break;
        local_4a0[0] = local_48c + 1;
        param_3 = (byte *)((long)pvVar6 + 2);
        local_4a0[1] = -1;
        local_4a0[2] = -1;
        local_494 = 0x900;
        lVar8 = 1;
        local_492 = (&DAT_001487f1)[*pbVar1];
        local_48c = local_4a0[0];
      }
      uVar7 = FUN_00460bf4(&local_4b8,local_4a0,pbVar1,lVar8);
    } while ((uVar7 & 1) != 0);
LAB_00460960:
    bVar5 = false;
  }
LAB_004609f8:
  FUN_00460270(local_488);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001cc638(bVar5);
  return;
}

