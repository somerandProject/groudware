// rea decompile_all
// name: FUN_00afa9d0
// address: 0xafa9d0
// body: available
// range: 0xafa9d0-0xafac87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afa9d0(undefined1 *param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  long *plVar6;
  void *pvVar7;
  void *pvVar8;
  size_t __n;
  undefined8 *puVar9;
  uint uVar10;
  long *plVar11;
  undefined8 *puVar12;
  void *local_90;
  undefined8 local_88;
  void *local_80;
  uint local_78;
  int local_74;
  long local_70;
  undefined4 local_68;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  puVar12 = (undefined8 *)(param_1 + 8);
  *puVar12 = 0;
  if (0x13 < param_3) {
                    /* try { // try from 00afaa10 to 00afaa17 has its CatchHandler @ 00afacbc */
    plVar6 = operator_new(0x10);
    *plVar6 = 0;
    plVar6[1] = 0;
    local_68 = 0x14;
                    /* try { // try from 00afaa2c to 00afaa33 has its CatchHandler @ 00afac8c */
    local_70 = param_2;
    FUN_008eb614(plVar6,&local_70);
    plVar11 = (long *)*puVar12;
    *puVar12 = plVar6;
    if ((plVar11 != plVar6) && (plVar11 != (long *)0x0)) {
      *(undefined4 *)(plVar11 + 1) = 0;
      pvVar7 = (void *)*plVar11;
      if (*(int *)((long)plVar11 + 0xc) != 0) {
        memset(pvVar7,0,(long)*(int *)((long)plVar11 + 0xc));
        pvVar7 = (void *)*plVar11;
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      operator_delete(plVar11);
      plVar6 = (long *)*puVar12;
    }
    if (((*(ushort *)(*plVar6 + 2) & 0xff00) << 8 | (uint)*(ushort *)(*plVar6 + 2) << 0x18) >> 0x10
        <= param_3 - 0x14U) {
                    /* try { // try from 00afaa94 to 00afaa9f has its CatchHandler @ 00afac88 */
      FUN_008f0b54(&local_80,param_2 + 0x14,param_3 - 0x14U);
      uVar10 = 0;
      bVar5 = false;
      do {
        if ((int)(local_78 - uVar10) < 5) {
          bVar5 = local_78 == uVar10;
          local_78 = 0;
          *param_1 = bVar5;
          if (local_74 != 0) {
            memset(local_80,0,(long)local_74);
          }
          if (local_80 == (void *)0x0) {
            return;
          }
          operator_delete__(local_80);
          return;
        }
        local_90 = (void *)0x0;
        local_88 = 0;
        local_68 = 4;
        local_70 = (long)local_80 + (long)(int)uVar10;
                    /* try { // try from 00afaaec to 00afaaf7 has its CatchHandler @ 00afacf4 */
        FUN_008eb614(&local_90,&local_70);
        uVar4 = local_78;
        pvVar7 = local_80;
        uVar3 = ((*(ushort *)((long)local_90 + 2) & 0xff00) << 8 |
                (uint)*(ushort *)((long)local_90 + 2) << 0x18) >> 0x10;
        iVar1 = uVar10 + uVar3;
        if ((int)local_78 < iVar1) {
          bVar5 = true;
        }
        else {
                    /* try { // try from 00afab28 to 00afab2f has its CatchHandler @ 00aface4 */
          pvVar8 = operator_new(0x10);
                    /* try { // try from 00afab40 to 00afab43 has its CatchHandler @ 00afacd4 */
          FUN_008f0b54(pvVar8,(long)pvVar7 + (long)(int)uVar10,uVar3 + 4 & 0xffff);
          iVar2 = *(int *)(param_1 + 0x18);
          if (iVar2 == *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 00afab58 to 00afab6b has its CatchHandler @ 00afacc4 */
            FUN_00afaddc(param_1 + 0x10,(long)iVar2,0,pvVar8,1);
          }
          else {
            *(void **)(*(long *)(param_1 + 0x10) + (long)iVar2 * 8) = pvVar8;
            *(int *)(param_1 + 0x18) = iVar2 + 1;
          }
          uVar10 = uVar10 + (((*(ushort *)((long)local_90 + 2) & 0xff00) << 8 |
                             (uint)*(ushort *)((long)local_90 + 2) << 0x18) >> 0x10) + 7 &
                   0xfffffffc;
        }
        uVar3 = local_88._4_4_;
        __n = (size_t)(int)local_88._4_4_;
        local_88 = (ulong)local_88._4_4_ << 0x20;
        if ((uVar3 == 0) || (memset(local_90,0,__n), local_90 != (void *)0x0)) {
          operator_delete__(local_90);
        }
      } while (iVar1 <= (int)uVar4);
      local_78 = 0;
      if (local_74 != 0) {
        memset(local_80,0,(long)local_74);
      }
      if (local_80 != (void *)0x0) {
        operator_delete__(local_80);
      }
      if (!bVar5) {
        FUN_00af9f20(param_1 + 0x10);
        puVar9 = (undefined8 *)*puVar12;
        if (puVar9 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar9 + 1) = 0;
          pvVar7 = (void *)*puVar9;
          if (*(int *)((long)puVar9 + 0xc) != 0) {
            memset(pvVar7,0,(long)*(int *)((long)puVar9 + 0xc));
            pvVar7 = (void *)*puVar9;
          }
          if (pvVar7 != (void *)0x0) {
            operator_delete__(pvVar7);
          }
          operator_delete(puVar9);
        }
        *puVar12 = 0xffffffffffffffff;
      }
    }
  }
  return;
}

