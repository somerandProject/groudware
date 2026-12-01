// rea decompile_all
// name: FUN_00473430
// address: 0x473430
// body: available
// range: 0x473430-0x47380b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x473808 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00473430(char *param_1,char *param_2,char *param_3,ulong param_4,ulong *param_5,
                 ulong *param_6,long *param_7)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  long lVar18;
  char *pcVar19;
  long *plVar20;
  long *plVar21;
  uint uVar22;
  char *pcVar23;
  undefined8 local_90;
  undefined1 *local_88;
  void *local_80;
  undefined8 **local_78;
  undefined8 *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar18 = *param_7;
  local_80 = (void *)0x0;
  local_90 = &DAT_004c4c68;
  local_88 = &LAB_0047ff74;
  if (DAT_004c4c68 != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
    FUN_00485458(&DAT_004c4c68,&local_78,&LAB_00484264);
  }
  lVar3 = *(long *)(lVar18 + 0x10);
  if (((long)DAT_004c4c70 - 1U < (ulong)(*(long *)(lVar18 + 0x18) - lVar3 >> 3)) &&
     (plVar20 = *(long **)(lVar3 + ((long)DAT_004c4c70 - 1U) * 8), plVar20 != (long *)0x0)) {
    lVar18 = *param_7;
    local_80 = (void *)0x0;
    local_90 = &DAT_004c4cd8;
    local_88 = &LAB_0047ff74;
    if (DAT_004c4cd8 != -1) {
      local_70 = &local_90;
      local_78 = &local_70;
      FUN_00485458(&DAT_004c4cd8,&local_78,&LAB_00484264);
    }
    lVar3 = *(long *)(lVar18 + 0x10);
    if (((long)DAT_004c4ce0 - 1U < (ulong)(*(long *)(lVar18 + 0x18) - lVar3 >> 3)) &&
       (plVar21 = *(long **)(lVar3 + ((long)DAT_004c4ce0 - 1U) * 8), plVar21 != (long *)0x0)) {
      (**(code **)(*plVar21 + 0x28))(&local_90,plVar21);
      puVar17 = (undefined1 *)((ulong)local_90 >> 1 & 0x7f);
      if (((ulong)local_90 & 1) != 0) {
        puVar17 = local_88;
      }
      if (puVar17 == (undefined1 *)0x0) {
                    /* try { // try from 0047373c to 0047374f has its CatchHandler @ 0047380c */
        (**(code **)(*plVar20 + 0x60))(plVar20,param_1,param_3,param_4);
        *param_6 = param_4 + ((long)param_3 - (long)param_1) * 4;
      }
      else {
        *param_6 = param_4;
        if ((*param_1 == '-') || (pcVar19 = param_1, *param_1 == '+')) {
                    /* try { // try from 0047359c to 00473617 has its CatchHandler @ 00473814 */
          uVar7 = (**(code **)(*plVar20 + 0x58))(plVar20);
          puVar9 = (undefined4 *)*param_6;
          pcVar19 = param_1 + 1;
          *param_6 = (ulong)(puVar9 + 1);
          *puVar9 = uVar7;
        }
        if (((1 < (long)param_3 - (long)pcVar19) && (*pcVar19 == '0')) &&
           ((byte)(pcVar19[1] | 0x20U) == 0x78)) {
          uVar7 = (**(code **)(*plVar20 + 0x58))(plVar20,0x30);
          puVar9 = (undefined4 *)*param_6;
          *param_6 = (ulong)(puVar9 + 1);
          *puVar9 = uVar7;
          uVar7 = (**(code **)(*plVar20 + 0x58))(plVar20,pcVar19[1]);
          puVar9 = (undefined4 *)*param_6;
          pcVar19 = pcVar19 + 2;
          *param_6 = (ulong)(puVar9 + 1);
          *puVar9 = uVar7;
        }
        if ((pcVar19 != param_3) && (pcVar10 = param_3 + -1, pcVar23 = pcVar19, pcVar19 < pcVar10))
        {
          do {
            pcVar13 = pcVar23 + 1;
            cVar5 = *pcVar23;
            *pcVar23 = *pcVar10;
            pcVar11 = pcVar10 + -1;
            *pcVar10 = cVar5;
            pcVar10 = pcVar11;
            pcVar23 = pcVar13;
          } while (pcVar13 < pcVar11);
        }
                    /* try { // try from 00473668 to 0047366f has its CatchHandler @ 00473810 */
        uVar7 = (**(code **)(*plVar21 + 0x20))(plVar21);
        if (pcVar19 < param_3) {
          puVar17 = (undefined1 *)0x0;
          uVar22 = 0;
          pcVar23 = pcVar19;
          do {
            if (((ulong)local_90 & 1) == 0) {
              bVar4 = puVar17[(long)&local_90 + 1];
            }
            else {
              bVar4 = *(byte *)((long)local_80 + (long)puVar17);
            }
            if ((bVar4 != 0) && (uVar22 == bVar4)) {
              puVar9 = (undefined4 *)*param_6;
              uVar22 = 0;
              *param_6 = (ulong)(puVar9 + 1);
              *puVar9 = uVar7;
              puVar1 = (undefined1 *)((ulong)local_90 >> 1 & 0x7f);
              if (((ulong)local_90 & 1) != 0) {
                puVar1 = local_88;
              }
              uVar16 = (uint)puVar17;
              if (puVar17 < puVar1 + -1) {
                uVar16 = uVar16 + 1;
              }
              puVar17 = (undefined1 *)(ulong)uVar16;
            }
                    /* try { // try from 00473700 to 00473707 has its CatchHandler @ 00473818 */
            uVar8 = (**(code **)(*plVar20 + 0x58))(plVar20,*pcVar23);
            puVar14 = (undefined4 *)*param_6;
            pcVar23 = pcVar23 + 1;
            uVar22 = uVar22 + 1;
            puVar9 = puVar14 + 1;
            *param_6 = (ulong)puVar9;
            *puVar14 = uVar8;
          } while (param_3 != pcVar23);
        }
        else {
          puVar9 = (undefined4 *)*param_6;
        }
        puVar14 = (undefined4 *)(param_4 + ((long)pcVar19 - (long)param_1) * 4);
        if ((puVar14 != puVar9) && (puVar14 < puVar9 + -1)) {
          puVar14 = puVar9 + -1;
          puVar9 = (undefined4 *)(param_4 + ((long)pcVar19 - (long)param_1) * 4);
          do {
            puVar15 = puVar9 + 1;
            uVar7 = *puVar9;
            *puVar9 = *puVar14;
            puVar12 = puVar14 + -1;
            *puVar14 = uVar7;
            puVar14 = puVar12;
            puVar9 = puVar15;
          } while (puVar15 < puVar12);
        }
      }
      uVar2 = *param_6;
      if (param_2 != param_3) {
        uVar2 = param_4 + ((long)param_2 - (long)param_1) * 4;
      }
      *param_5 = uVar2;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      if (*(long *)(lVar6 + 0x28) == local_68) {
        return;
      }
      goto LAB_00473808;
    }
  }
  FUN_0045f8e4();
LAB_00473808:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

