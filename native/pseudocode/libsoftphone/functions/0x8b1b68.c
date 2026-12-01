// rea decompile_all
// name: Softphone::Contacts::ContactPicker::Config::getSearchQuery
// address: 0x8b1b68
// body: available
// range: 0x8b1b68-0x8b2153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::Contacts::ContactPicker::Config::getSearchQuery(ali::array<ali::string, 0> const&)
   const */

void Softphone::Contacts::ContactPicker::Config::getSearchQuery(array *param_1)

{
  undefined **ppuVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long *in_x1;
  long *in_x8;
  long lVar9;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  char *local_98;
  undefined4 local_90;
  long *local_88 [2];
  long *local_78;
  undefined *local_70;
  int local_68;
  int local_64;
  
  puVar5 = operator_new(0x20);
  *(undefined4 *)(puVar5 + 1) = 10;
  puVar5[3] = 0;
  puVar5[2] = 0;
  *in_x8 = (long)puVar5;
  *puVar5 = &PTR_LAB_013b46f0;
  if (((ResultType::CloudUsername()::val & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&ResultType::CloudUsername()::val), iVar4 != 0)) {
    DAT_01454898 = 0;
    ResultType::CloudUsername()::val = &PTR_LAB_013c54f8;
    __cxa_guard_release(&ResultType::CloudUsername()::val);
  }
                    /* try { // try from 008b1be0 to 008b1bef has its CatchHandler @ 008b21a0 */
  uVar6 = FUN_00682260(param_1 + 8,&ResultType::CloudUsername()::val);
  local_68 = 1;
  ppuVar1 = &PTR_s_hasCloudUsername_013d0110;
  if ((uVar6 & 0xff) != 0) {
    ppuVar1 = &PTR_s_hasPhoneNumber_013d0100;
  }
  local_70 = &DAT_002aa829;
                    /* try { // try from 008b1c1c to 008b1c2f has its CatchHandler @ 008b2198 */
  FUN_008b2c60(local_88,uVar6,&DAT_002ce168,ppuVar1,&local_70);
  plVar2 = local_88[0];
  iVar4 = *(int *)(puVar5 + 3);
  local_88[0] = (long *)0x0;
  if (iVar4 == *(int *)((long)puVar5 + 0x1c)) {
                    /* try { // try from 008b1c48 to 008b1c5b has its CatchHandler @ 008b2158 */
    FUN_006f34cc(puVar5 + 2,(long)iVar4,0,plVar2,1);
    if (local_88[0] != (long *)0x0) {
      (**(code **)(*local_88[0] + 8))();
    }
  }
  else {
    *(long **)(puVar5[2] + (long)iVar4 * 8) = plVar2;
    *(int *)(puVar5 + 3) = iVar4 + 1;
  }
                    /* try { // try from 008b1c70 to 008b1c7b has its CatchHandler @ 008b2190 */
  allowedContactSourcesArray();
                    /* try { // try from 008b1c7c to 008b1c83 has its CatchHandler @ 008b2188 */
  puVar5 = operator_new(0x20);
  *(undefined4 *)(puVar5 + 1) = 0xb;
  puVar5[3] = 0;
  puVar5[2] = 0;
  *puVar5 = &PTR_LAB_013b4710;
  if (local_68 != 0) {
    lVar12 = (long)local_68 << 4;
    puVar7 = puVar5;
    puVar11 = local_70;
    do {
                    /* try { // try from 008b1cd4 to 008b1ce3 has its CatchHandler @ 008b2284 */
      FUN_008b2d90(local_88,puVar7,&PTR_s_source_013d0060,puVar11);
      plVar2 = local_88[0];
      iVar4 = *(int *)(puVar5 + 3);
      local_88[0] = (long *)0x0;
      if (iVar4 == *(int *)((long)puVar5 + 0x1c)) {
                    /* try { // try from 008b1cfc to 008b1d0f has its CatchHandler @ 008b2230 */
        FUN_006f34cc(puVar5 + 2,(long)iVar4,0,plVar2,1);
        if (local_88[0] == (long *)0x0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          puVar7 = (undefined8 *)(**(code **)(*local_88[0] + 8))();
        }
      }
      else {
        *(long **)(puVar5[2] + (long)iVar4 * 8) = plVar2;
        *(int *)(puVar5 + 3) = iVar4 + 1;
        puVar7 = (undefined8 *)0x0;
      }
      puVar11 = puVar11 + 0x10;
      lVar12 = lVar12 + -0x10;
    } while (lVar12 != 0);
  }
  lVar12 = *in_x8;
  iVar4 = *(int *)(lVar12 + 0x18);
  if (iVar4 == *(int *)(lVar12 + 0x1c)) {
                    /* try { // try from 008b1d60 to 008b1d6f has its CatchHandler @ 008b2154 */
    FUN_006f34cc(lVar12 + 0x10,(long)iVar4,0,puVar5,1);
    iVar4 = (int)in_x1[1];
  }
  else {
    *(undefined8 **)(*(long *)(lVar12 + 0x10) + (long)iVar4 * 8) = puVar5;
    *(int *)(lVar12 + 0x18) = iVar4 + 1;
    iVar4 = (int)in_x1[1];
  }
  if (iVar4 != 0) {
    lVar10 = (long)iVar4 << 4;
    lVar12 = *in_x1;
    do {
      if (*(int *)(lVar12 + 8) != 0) {
                    /* try { // try from 008b1e0c to 008b1e13 has its CatchHandler @ 008b227c */
        puVar5 = operator_new(0x20);
        puVar5[3] = 0;
        *puVar5 = &PTR_LAB_013b4710;
        puVar7 = puVar5 + 2;
        *puVar7 = 0;
        *(undefined4 *)(puVar5 + 1) = 0xb;
                    /* try { // try from 008b1e30 to 008b1e43 has its CatchHandler @ 008b226c */
        FUN_008b2e58(local_88,puVar5,&PTR_s_displayName_013d0070,lVar12);
        plVar2 = local_88[0];
        iVar4 = *(int *)(puVar5 + 3);
        local_88[0] = (long *)0x0;
        if (iVar4 == *(int *)((long)puVar5 + 0x1c)) {
                    /* try { // try from 008b1e5c to 008b1e6f has its CatchHandler @ 008b2200 */
          FUN_006f34cc(puVar7,(long)iVar4,0,plVar2,1);
          uVar8 = 0;
          if (local_88[0] != (long *)0x0) {
            uVar8 = (**(code **)(*local_88[0] + 8))();
          }
        }
        else {
          *(long **)(puVar5[2] + (long)iVar4 * 8) = plVar2;
          *(int *)(puVar5 + 3) = iVar4 + 1;
          uVar8 = 0;
        }
                    /* try { // try from 008b1e84 to 008b1e97 has its CatchHandler @ 008b2268 */
        FUN_008b2e58(local_88,uVar8,&PTR_s_displayNameWithoutDiacritics_013d0080,lVar12);
        plVar2 = local_88[0];
        iVar4 = *(int *)(puVar5 + 3);
        local_88[0] = (long *)0x0;
        if (iVar4 == *(int *)((long)puVar5 + 0x1c)) {
                    /* try { // try from 008b1eb0 to 008b1ec3 has its CatchHandler @ 008b21fc */
          FUN_006f34cc(puVar7,(long)iVar4,0,plVar2,1);
          uVar8 = 0;
          if (local_88[0] != (long *)0x0) {
            uVar8 = (**(code **)(*local_88[0] + 8))();
          }
        }
        else {
          *(long **)(puVar5[2] + (long)iVar4 * 8) = plVar2;
          *(int *)(puVar5 + 3) = iVar4 + 1;
          uVar8 = 0;
        }
                    /* try { // try from 008b1ed8 to 008b1ee7 has its CatchHandler @ 008b2264 */
        FUN_008b2e58(local_88,uVar8,&PTR_s_company_013d0090,lVar12);
        plVar2 = local_88[0];
        iVar4 = *(int *)(puVar5 + 3);
        local_88[0] = (long *)0x0;
        if (iVar4 == *(int *)((long)puVar5 + 0x1c)) {
                    /* try { // try from 008b1f00 to 008b1f13 has its CatchHandler @ 008b21f8 */
          FUN_006f34cc(puVar7,(long)iVar4,0,plVar2,1);
          if (local_88[0] != (long *)0x0) {
            (**(code **)(*local_88[0] + 8))();
          }
        }
        else {
          *(long **)(puVar5[2] + (long)iVar4 * 8) = plVar2;
          *(int *)(puVar5 + 3) = iVar4 + 1;
        }
        if (((ResultType::Uri()::val & 1) == 0) &&
           (iVar4 = __cxa_guard_acquire(&ResultType::Uri()::val), iVar4 != 0)) {
          ResultType::Uri()::val = &PTR_LAB_013c54f8;
          DAT_014548c8 = 1;
          __cxa_guard_release(&ResultType::Uri()::val);
        }
                    /* try { // try from 008b1f30 to 008b1f3b has its CatchHandler @ 008b2260 */
        cVar3 = FUN_00682260(param_1 + 8,&ResultType::Uri()::val);
        if (cVar3 == '\0') {
          local_98 = "*%{s}*";
          local_90 = 6;
                    /* try { // try from 008b1f58 to 008b1f67 has its CatchHandler @ 008b21f0 */
          uVar8 = FUN_00652d10(local_88,&local_98,lVar12);
                    /* try { // try from 008b1f68 to 008b1f7b has its CatchHandler @ 008b21e0 */
          FUN_008b2f20(&local_78,uVar8,&PTR_s_contactEntries_013d00a0,local_88);
          plVar2 = local_78;
          iVar4 = *(int *)(puVar5 + 3);
          local_78 = (long *)0x0;
          if (iVar4 == *(int *)((long)puVar5 + 0x1c)) {
                    /* try { // try from 008b1f94 to 008b1fa7 has its CatchHandler @ 008b21a8 */
            FUN_006f34cc(puVar7,(long)iVar4,0,plVar2,1);
            if (local_78 != (long *)0x0) {
              (**(code **)(*local_78 + 8))();
            }
          }
          else {
            *(long **)(puVar5[2] + (long)iVar4 * 8) = plVar2;
            *(int *)(puVar5 + 3) = iVar4 + 1;
          }
          local_78 = (long *)0xffffffffffffffff;
          FUN_0121c4d4(local_88);
        }
        lVar9 = *in_x8;
        iVar4 = *(int *)(lVar9 + 0x18);
        if (iVar4 == *(int *)(lVar9 + 0x1c)) {
                    /* try { // try from 008b1fe8 to 008b1ff7 has its CatchHandler @ 008b21f4 */
          FUN_006f34cc(lVar9 + 0x10,(long)iVar4,0,puVar5,1);
        }
        else {
          *(undefined8 **)(*(long *)(lVar9 + 0x10) + (long)iVar4 * 8) = puVar5;
          *(int *)(lVar9 + 0x18) = iVar4 + 1;
        }
      }
      lVar12 = lVar12 + 0x10;
      lVar10 = lVar10 + -0x10;
    } while (lVar10 != 0);
  }
  if (local_68 != 0) {
    iVar4 = local_68 + -1;
    local_68 = iVar4;
    FUN_0121c4d4(local_70 + (long)iVar4 * 0x10);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar12 = (long)local_68;
      local_68 = (int)(lVar12 + -1);
      FUN_0121c4d4(local_70 + (lVar12 + -1) * 0x10);
    }
  }
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 << 4);
  }
  if (local_70 != (undefined *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

