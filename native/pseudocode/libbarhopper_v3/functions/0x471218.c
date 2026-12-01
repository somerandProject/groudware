// rea decompile_all
// name: FUN_00471218
// address: 0x471218
// body: available
// range: 0x471218-0x4715f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4715f4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00471218(char *param_1,char *param_2,char *param_3,ulong param_4,ulong *param_5,
                 ulong *param_6,long *param_7)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  uint uVar18;
  undefined8 local_90;
  undefined1 *local_88;
  void *local_80;
  undefined8 **local_78;
  undefined8 *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar15 = *param_7;
  local_80 = (void *)0x0;
  local_90 = &DAT_004c4c78;
  local_88 = &LAB_0047ff74;
  if (DAT_004c4c78 != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
    FUN_00485458(&DAT_004c4c78,&local_78,&LAB_00484264);
  }
  lVar1 = *(long *)(lVar15 + 0x10);
  if (((long)DAT_004c4c80 - 1U < (ulong)(*(long *)(lVar15 + 0x18) - lVar1 >> 3)) &&
     (plVar16 = *(long **)(lVar1 + ((long)DAT_004c4c80 - 1U) * 8), plVar16 != (long *)0x0)) {
    lVar15 = *param_7;
    local_80 = (void *)0x0;
    local_90 = &DAT_004c4cc8;
    local_88 = &LAB_0047ff74;
    if (DAT_004c4cc8 != -1) {
      local_70 = &local_90;
      local_78 = &local_70;
      FUN_00485458(&DAT_004c4cc8,&local_78,&LAB_00484264);
    }
    lVar1 = *(long *)(lVar15 + 0x10);
    if (((long)DAT_004c4cd0 - 1U < (ulong)(*(long *)(lVar15 + 0x18) - lVar1 >> 3)) &&
       (plVar17 = *(long **)(lVar1 + ((long)DAT_004c4cd0 - 1U) * 8), plVar17 != (long *)0x0)) {
      (**(code **)(*plVar17 + 0x28))(&local_90,plVar17);
      puVar7 = (undefined1 *)((ulong)local_90 >> 1 & 0x7f);
      if (((ulong)local_90 & 1) != 0) {
        puVar7 = local_88;
      }
      if (puVar7 == (undefined1 *)0x0) {
                    /* try { // try from 0047156c to 0047157f has its CatchHandler @ 004715f8 */
        (**(code **)(*plVar16 + 0x40))(plVar16,param_1,param_3,param_4);
        pcVar13 = param_3 + (param_4 - (long)param_1);
        *param_6 = (ulong)pcVar13;
      }
      else {
        *param_6 = param_4;
        if ((*param_1 == '-') || (pcVar11 = param_1, *param_1 == '+')) {
                    /* try { // try from 00471384 to 004713ff has its CatchHandler @ 00471600 */
          uVar5 = (**(code **)(*plVar16 + 0x38))(plVar16);
          puVar7 = (undefined1 *)*param_6;
          pcVar11 = param_1 + 1;
          *param_6 = (ulong)(puVar7 + 1);
          *puVar7 = uVar5;
        }
        if (((1 < (long)param_3 - (long)pcVar11) && (*pcVar11 == '0')) &&
           ((byte)(pcVar11[1] | 0x20U) == 0x78)) {
          uVar5 = (**(code **)(*plVar16 + 0x38))(plVar16,0x30);
          puVar7 = (undefined1 *)*param_6;
          *param_6 = (ulong)(puVar7 + 1);
          *puVar7 = uVar5;
          uVar5 = (**(code **)(*plVar16 + 0x38))(plVar16,pcVar11[1]);
          puVar7 = (undefined1 *)*param_6;
          pcVar11 = pcVar11 + 2;
          *param_6 = (ulong)(puVar7 + 1);
          *puVar7 = uVar5;
        }
        if (pcVar11 != param_3) {
          pcVar8 = param_3 + -1;
          pcVar13 = pcVar11;
          if (pcVar11 < pcVar8) {
            do {
              pcVar12 = pcVar13 + 1;
              cVar3 = *pcVar13;
              *pcVar13 = *pcVar8;
              pcVar9 = pcVar8 + -1;
              *pcVar8 = cVar3;
              pcVar8 = pcVar9;
              pcVar13 = pcVar12;
            } while (pcVar12 < pcVar9);
          }
        }
                    /* try { // try from 00471454 to 0047145b has its CatchHandler @ 004715fc */
        uVar5 = (**(code **)(*plVar17 + 0x20))(plVar17);
        if (pcVar11 < param_3) {
          puVar7 = (undefined1 *)0x0;
          uVar18 = 0;
          pcVar13 = pcVar11;
          do {
            if (((ulong)local_90 & 1) == 0) {
              bVar2 = puVar7[(long)&local_90 + 1];
            }
            else {
              bVar2 = *(byte *)((long)local_80 + (long)puVar7);
            }
            if ((bVar2 != 0) && (uVar18 == bVar2)) {
              puVar10 = (undefined1 *)*param_6;
              uVar18 = 0;
              *param_6 = (ulong)(puVar10 + 1);
              *puVar10 = uVar5;
              puVar10 = (undefined1 *)((ulong)local_90 >> 1 & 0x7f);
              if (((ulong)local_90 & 1) != 0) {
                puVar10 = local_88;
              }
              uVar14 = (uint)puVar7;
              if (puVar7 < puVar10 + -1) {
                uVar14 = uVar14 + 1;
              }
              puVar7 = (undefined1 *)(ulong)uVar14;
            }
                    /* try { // try from 004714e8 to 004714ef has its CatchHandler @ 00471604 */
            uVar6 = (**(code **)(*plVar16 + 0x38))(plVar16,*pcVar13);
            puVar10 = (undefined1 *)*param_6;
            pcVar13 = pcVar13 + 1;
            uVar18 = uVar18 + 1;
            *param_6 = (ulong)(puVar10 + 1);
            *puVar10 = uVar6;
          } while (param_3 != pcVar13);
        }
        pcVar13 = (char *)*param_6;
        if ((pcVar11 + (param_4 - (long)param_1) != pcVar13) &&
           (pcVar11 + (param_4 - (long)param_1) < pcVar13 + -1)) {
          pcVar8 = pcVar13 + -1;
          pcVar13 = pcVar11 + (param_4 - (long)param_1);
          do {
            pcVar9 = pcVar13 + 1;
            cVar3 = *pcVar13;
            *pcVar13 = *pcVar8;
            pcVar11 = pcVar8 + -1;
            *pcVar8 = cVar3;
            pcVar8 = pcVar11;
            pcVar13 = pcVar9;
          } while (pcVar9 < pcVar11);
          pcVar13 = (char *)*param_6;
        }
      }
      if (param_2 != param_3) {
        pcVar13 = param_2 + (param_4 - (long)param_1);
      }
      *param_5 = (ulong)pcVar13;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_004715f4;
    }
  }
  FUN_0045f8e4();
LAB_004715f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

