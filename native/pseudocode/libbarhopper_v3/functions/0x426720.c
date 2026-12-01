// rea decompile_all
// name: FUN_00426720
// address: 0x426720
// body: available
// range: 0x426720-0x4268d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4268d0 to 0x491bd0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00426720(long *param_1,code *param_2,void *param_3,size_t param_4,long param_5,long param_6,
                ulong param_7,uint param_8)

{
  long *plVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  
  pthread_mutex_lock((pthread_mutex_t *)((long)param_1 + 0xcc));
  param_1[2] = (long)param_2;
  param_1[3] = param_5;
  param_1[4] = param_6;
  *(uint *)(param_1 + 0x19) = param_8;
  uVar15 = param_1[0x1f];
  uVar16 = param_1[0x20];
  bVar3 = *(byte *)(param_1 + 0x21);
  bVar4 = *(byte *)((long)param_1 + 0x109);
  *param_1 = uVar15 - 1;
  *(undefined4 *)(param_1 + 1) = 1;
  if (param_4 != 0) {
    memcpy(param_1 + 5,param_3,param_4);
    DataMemoryBarrier(2,3);
  }
  if (uVar15 != 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar16;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = param_7;
    lVar12 = SUB168(auVar5 * auVar6,8);
    uVar13 = (param_7 - lVar12 >> ((ulong)bVar3 & 0x3f)) + lVar12 >> ((ulong)bVar4 & 0x3f);
    uVar11 = 0;
    uVar16 = 0;
    puVar14 = (ulong *)(param_1 + 0x2a);
    do {
      uVar2 = uVar13;
      if (uVar16 < param_7 - uVar13 * uVar15) {
        uVar2 = uVar13 + 1;
      }
      puVar14[-2] = uVar11;
      uVar16 = uVar16 + 1;
      uVar11 = uVar2 + uVar11;
      puVar14[-1] = uVar11;
      *puVar14 = uVar2;
      puVar14 = puVar14 + 8;
    } while (uVar15 != uVar16);
  }
  plVar1 = param_1 + 1;
  *(uint *)((long)param_1 + 0xc) = ~*(uint *)((long)param_1 + 0xc) & 0x80000001 | 1;
  syscall(0x62,(uint *)((long)param_1 + 0xc),0x81,0x7fffffff);
  if ((param_8 & 1) == 0) {
    (*param_2)(param_1,param_1 + 0x28);
    iVar10 = (int)*plVar1;
  }
  else {
    uVar7 = fpcr;
    uVar8 = fpcr;
    uVar15 = (ulong)((uint)uVar8 | 0x1080000);
    fpcr = uVar15;
    (*param_2)(uVar15,param_1,param_1 + 0x28);
    fpcr = uVar7;
    iVar10 = (int)*plVar1;
  }
  if (iVar10 != 0) {
    iVar10 = -1000000;
    do {
      Yield();
      if ((int)*plVar1 == 0) goto LAB_004268b0;
      bVar9 = iVar10 != -1;
      iVar10 = iVar10 + 1;
    } while (bVar9);
    while ((int)*plVar1 != 0) {
      syscall(0x62,plVar1,0x80,1,0);
    }
  }
LAB_004268b0:
  DataMemoryBarrier(2,1);
  iVar10 = pthread_mutex_unlock((pthread_mutex_t *)((long)param_1 + 0xcc));
  return iVar10;
}

