// rea decompile_all
// name: Softphone::IPC::Manager::sendFilesMetadata<Softphone::IPC::Manager::PendingIPCRequest>
// address: 0x8ba1a8
// body: available
// range: 0x8ba1a8-0x8ba4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   Softphone::IPC::Manager::sendFilesMetadata<Softphone::IPC::Manager::PendingIPCRequest>(Softphone::IPC::Manager::PendingIPCRequest
   const&, ali::array<ali::string, 0> const&, ali::array_map<ali::string, ali::string,
   ali::default_compare_functor>&) */

void __thiscall
Softphone::IPC::Manager::sendFilesMetadata<Softphone::IPC::Manager::PendingIPCRequest>
          (Manager *this,PendingIPCRequest *param_1,array *param_2,array_map *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  void *local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  void *local_80;
  undefined8 local_78;
  undefined8 *local_70;
  int local_68;
  
  local_80 = (void *)0x0;
  local_78 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    iVar4 = 0;
    lVar8 = *(long *)param_2;
    puVar9 = (undefined8 *)((ulong)&local_d0 | 4);
    lVar5 = (long)*(int *)(param_2 + 8) << 4;
    do {
      local_d0 = "ipc_att_";
      local_c8 = (undefined1 *)CONCAT44(local_c8._4_4_,8);
                    /* try { // try from 008ba220 to 008ba22b has its CatchHandler @ 008ba540 */
      FUN_0121c414(auStack_b0,&local_d0);
      *puVar9 = 0;
      puVar9[1] = 0;
      *(undefined8 *)((long)puVar9 + 0xe) = 0;
      local_d0._0_4_ = 1;
                    /* try { // try from 008ba238 to 008ba243 has its CatchHandler @ 008ba534 */
      FUN_0104f834(&local_d0,iVar4);
      local_68 = (int)local_d0 + -1;
                    /* try { // try from 008ba254 to 008ba25f has its CatchHandler @ 008ba530 */
      local_70 = puVar9;
      FUN_0121d03c(auStack_b0,&local_70);
      local_98 = 0;
      local_94[0] = 0;
      local_a0 = local_94;
      FUN_0121c688(&local_a0,auStack_b0);
                    /* try { // try from 008ba278 to 008ba283 has its CatchHandler @ 008ba520 */
      FUN_008bf0fc(&local_e0,10);
      local_70 = (undefined8 *)&DAT_002bc31a;
      if (local_e0 != (undefined8 *)0x0) {
        local_70 = local_e0;
      }
      local_68 = local_d8;
                    /* try { // try from 008ba2a4 to 008ba2af has its CatchHandler @ 008ba510 */
      FUN_0121d03c(&local_a0,&local_70);
      local_88 = 0;
      local_84[0] = 0;
      local_90 = local_84;
      FUN_0121c688(&local_90,&local_a0);
      FUN_0121c4d4(&local_e0);
      FUN_0121c4d4(&local_a0);
      FUN_0121c4d4(auStack_b0);
                    /* try { // try from 008ba2e0 to 008ba2fb has its CatchHandler @ 008ba548 */
      uVar2 = FUN_008bf258(param_3,&local_90);
      FUN_0121cbc8(uVar2,lVar8,0,0x7fffffff);
      local_d0 = (char *)CONCAT44(local_d0._4_4_,1);
      uStack_c0 = 0;
                    /* try { // try from 008ba304 to 008ba317 has its CatchHandler @ 008ba50c */
      local_c8 = (undefined1 *)((long)&uStack_c0 + 4);
      FUN_0121cbc8(&local_c8,&local_90,0,0x7fffffff);
      if ((int)local_78 == local_78._4_4_) {
                    /* try { // try from 008ba328 to 008ba353 has its CatchHandler @ 008ba4f8 */
        FUN_008beac4(&local_80,(long)(int)local_78,0,&local_d0);
      }
      else {
        puVar3 = (undefined4 *)((long)local_80 + (long)(int)local_78 * 0x18);
        *puVar3 = 0;
        FUN_0073ae24(puVar3,&local_d0);
        local_78 = CONCAT44(local_78._4_4_,(int)local_78 + 1);
      }
                    /* try { // try from 008ba360 to 008ba367 has its CatchHandler @ 008ba4f4 */
      FUN_01096c14(&local_d0);
      iVar4 = iVar4 + 1;
      FUN_0121c4d4(&local_90);
      lVar8 = lVar8 + 0x10;
      lVar5 = lVar5 + -0x10;
    } while (lVar5 != 0);
  }
  plVar6 = *(long **)(this + 0x1b8);
  plVar7 = *(long **)(this + 0x1c8);
                    /* try { // try from 008ba38c to 008ba397 has its CatchHandler @ 008ba4e4 */
  FUN_00769bf8(&local_f0,&local_80);
                    /* try { // try from 008ba3a0 to 008ba3b3 has its CatchHandler @ 008ba4d4 */
  (**(code **)(*plVar7 + 0x70))(&local_d0,plVar7,param_1,&local_f0);
                    /* try { // try from 008ba3bc to 008ba3c7 has its CatchHandler @ 008ba4c0 */
  (**(code **)(*plVar6 + 0x10))(plVar6,&local_d0);
                    /* try { // try from 008ba3c8 to 008ba3cf has its CatchHandler @ 008ba4bc */
  FUN_01096c14(&local_d0);
  if ((int)local_e8 != 0) {
    iVar4 = (int)local_e8;
    while( true ) {
      iVar4 = iVar4 + -1;
      iVar1 = (int)local_e8 + -1;
      local_e8 = CONCAT44(local_e8._4_4_,iVar1);
                    /* try { // try from 008ba3f0 to 008ba3f3 has its CatchHandler @ 008ba4f0 */
      FUN_01096c14((void *)((long)local_f0 + (long)iVar1 * 0x18));
      if (iVar4 == 0) break;
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ * 0x18);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  local_f0 = (void *)0xffffffffffffffff;
  local_e8 = 0x3fffffff7fffffff;
  if ((int)local_78 != 0) {
    iVar4 = (int)local_78;
    while( true ) {
      iVar4 = iVar4 + -1;
      iVar1 = (int)local_78 + -1;
      local_78 = CONCAT44(local_78._4_4_,iVar1);
                    /* try { // try from 008ba460 to 008ba463 has its CatchHandler @ 008ba4ec */
      FUN_01096c14((void *)((long)local_80 + (long)iVar1 * 0x18));
      if (iVar4 == 0) break;
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ * 0x18);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

