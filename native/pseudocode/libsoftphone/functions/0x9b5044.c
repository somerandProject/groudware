// rea decompile_all
// name: FUN_009b5044
// address: 0x9b5044
// body: available
// range: 0x9b5044-0x9b540f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b5044(long *param_1,long *param_2,long param_3)

{
  undefined1 *puVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  ulong uVar7;
  undefined4 *puVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  int *piVar13;
  void *local_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined1 *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  
  iVar6 = (int)param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  lVar11 = 0;
  if ((long)iVar6 != 0) {
    lVar11 = *param_2;
  }
  lVar3 = 0;
  if (iVar6 != 0) {
    lVar3 = *param_2 + (long)iVar6 * 0x10;
  }
  if (lVar11 != lVar3) {
    puVar1 = (undefined1 *)((long)&uStack_88 + 4);
    do {
                    /* try { // try from 009b50d4 to 009b50db has its CatchHandler @ 009b5490 */
      uVar7 = (**(code **)**(undefined8 **)(param_3 + 0x28))
                        (*(undefined8 **)(param_3 + 0x28),lVar11);
      if ((uVar7 & 1) != 0) {
        local_80 = (char *)0x0;
        local_78 = 0;
        local_70 = "%{x}:%{x}";
        local_68 = 9;
                    /* try { // try from 009b50fc to 009b510b has its CatchHandler @ 009b5488 */
        FUN_009b4f0c(&local_a8,&local_70,lVar11,lVar11 + 4);
        uStack_88 = 0;
        local_98[0] = 1;
        local_90 = puVar1;
        FUN_0121cd54(&local_90,&local_a8,0,0x7fffffff);
                    /* try { // try from 009b512c to 009b513f has its CatchHandler @ 009b546c */
        FUN_008bee48(&local_80,&PTR_s_blockId_013cef18,local_98);
                    /* try { // try from 009b5140 to 009b5147 has its CatchHandler @ 009b5468 */
        FUN_01096c14(local_98);
        FUN_0121c4d4(&local_a8);
        uStack_88 = 0;
        local_98[0] = 1;
        local_90 = puVar1;
                    /* try { // try from 009b5164 to 009b5173 has its CatchHandler @ 009b5460 */
        FUN_0121cbc8(&local_90,*(long *)(lVar11 + 8) + 0x10,0,0x7fffffff);
                    /* try { // try from 009b5174 to 009b5183 has its CatchHandler @ 009b544c */
        FUN_008bee48(&local_80,&PTR_s_checksum_013cef28,local_98);
                    /* try { // try from 009b5184 to 009b518b has its CatchHandler @ 009b5448 */
        FUN_01096c14(local_98);
        local_a8 = (void *)0x0;
        local_a0 = 0;
        iVar6 = *(int *)(*(undefined8 **)(lVar11 + 8) + 1);
        if (iVar6 != 0) {
          plVar12 = (long *)**(undefined8 **)(lVar11 + 8);
          plVar2 = plVar12 + (long)iVar6 * 2;
          do {
            local_90 = (undefined1 *)0x0;
            uStack_88 = 0;
            local_98[0] = 3;
            local_70 = (char *)*plVar12;
            local_68 = (undefined4)plVar12[1];
                    /* try { // try from 009b51c0 to 009b51cb has its CatchHandler @ 009b54d0 */
            FUN_00676408(&local_90,&local_70);
            if ((int)local_a0 == local_a0._4_4_) {
                    /* try { // try from 009b51dc to 009b5207 has its CatchHandler @ 009b54bc */
              FUN_008beac4(&local_a8,(long)(int)local_a0,0,local_98);
            }
            else {
              puVar8 = (undefined4 *)((long)local_a8 + (long)(int)local_a0 * 0x18);
              *puVar8 = 0;
              FUN_0073ae24(puVar8,local_98);
              local_a0 = CONCAT44(local_a0._4_4_,(int)local_a0 + 1);
            }
                    /* try { // try from 009b5214 to 009b521b has its CatchHandler @ 009b54b8 */
            FUN_01096c14(local_98);
            pvVar5 = local_a8;
            lVar10 = (long)(int)local_a0 + -1;
            piVar13 = (int *)((long)local_a8 + lVar10 * 0x18);
            if (*piVar13 != 3) {
              if (*piVar13 - 1U < 3) {
                    /* try { // try from 009b5244 to 009b524b has its CatchHandler @ 009b5498 */
                FUN_01096c14(piVar13);
              }
              *piVar13 = 3;
              *(undefined8 *)((long)pvVar5 + lVar10 * 0x18 + 8) = 0;
              *(undefined8 *)((long)pvVar5 + lVar10 * 0x18 + 0x10) = 0;
            }
                    /* try { // try from 009b525c to 009b52bb has its CatchHandler @ 009b54d4 */
            iVar6 = FUN_0070c664(plVar12,&PTR_s_checksum_013cef28);
            piVar13 = &DAT_0148bbe8;
            if (iVar6 != (int)plVar12[1]) {
              piVar13 = (int *)(*plVar12 + (long)iVar6 * 0x28 + 0x10);
            }
            piVar9 = piVar13 + 2;
            uStack_88 = 0;
            if (*piVar13 != 1) {
              piVar9 = (int *)&DAT_0148bc10;
            }
            local_98[0] = 1;
            local_90 = puVar1;
            FUN_0121cbc8(&local_90,piVar9,0,0x7fffffff);
                    /* try { // try from 009b52c4 to 009b52cf has its CatchHandler @ 009b54a4 */
            FUN_008bee48((long)pvVar5 + lVar10 * 0x18 + 8,&PTR_s_checksum_013cef28,local_98);
                    /* try { // try from 009b52d0 to 009b52d7 has its CatchHandler @ 009b54a0 */
            FUN_01096c14(local_98);
            plVar12 = plVar12 + 2;
          } while (plVar12 != plVar2);
        }
        local_98[0] = 0;
                    /* try { // try from 009b52e8 to 009b52f3 has its CatchHandler @ 009b5444 */
        FUN_008c9264(local_98,&local_a8);
                    /* try { // try from 009b52f4 to 009b5307 has its CatchHandler @ 009b5410 */
        FUN_008bee48(&local_80,&PTR_s_contacts_013cef98,local_98);
                    /* try { // try from 009b5308 to 009b530f has its CatchHandler @ 009b5440 */
        FUN_01096c14(local_98);
        local_90 = (undefined1 *)0x0;
        uStack_88 = 0;
        local_98[0] = 3;
        local_68 = (undefined4)local_78;
        local_70 = local_80;
                    /* try { // try from 009b532c to 009b5337 has its CatchHandler @ 009b543c */
        FUN_00676408(&local_90,&local_70);
        iVar6 = (int)param_1[1];
        if (iVar6 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 009b5350 to 009b5377 has its CatchHandler @ 009b5428 */
          FUN_008beac4(param_1,(long)iVar6,0,local_98);
        }
        else {
          puVar8 = (undefined4 *)(*param_1 + (long)iVar6 * 0x18);
          *puVar8 = 0;
          FUN_0073ae24(puVar8,local_98);
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
                    /* try { // try from 009b5388 to 009b538f has its CatchHandler @ 009b5424 */
        FUN_01096c14(local_98);
        if ((int)local_a0 != 0) {
          iVar6 = (int)local_a0;
          while( true ) {
            iVar6 = iVar6 + -1;
            iVar4 = (int)local_a0 + -1;
            local_a0 = CONCAT44(local_a0._4_4_,iVar4);
                    /* try { // try from 009b53ac to 009b53af has its CatchHandler @ 009b549c */
            FUN_01096c14((void *)((long)local_a8 + (long)iVar4 * 0x18));
            if (iVar6 == 0) break;
          }
        }
        if (local_a0._4_4_ != 0) {
          memset(local_a8,0,(long)local_a0._4_4_ * 0x18);
        }
        if (local_a8 != (void *)0x0) {
          operator_delete__(local_a8);
        }
        FUN_006772d4(&local_80);
      }
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != lVar3);
  }
  return;
}

