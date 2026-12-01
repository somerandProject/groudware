// rea decompile_all
// name: FUN_00d6bb48
// address: 0xd6bb48
// body: available
// range: 0xd6bb48-0xd6be47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6bb48(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  long local_100;
  int local_f8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  pthread_mutex_t *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  pthread_mutex_t *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  int iStack_68;
  undefined4 uStack_64;
  
  FUN_0132b0e0(&local_80,param_1 + 0x28);
  uVar8 = *(uint *)(param_1 + 200);
  if (uVar8 != 0) {
    lVar6 = 0;
    uVar5 = 0;
    lVar3 = *(long *)(param_1 + 0xc0);
    do {
      if (*(long *)(lVar3 + uVar5 * 8) == param_2) {
        uVar4 = (uint)uVar5;
        if ((int)uVar4 < (int)uVar8) {
          iStack_68 = uVar8 - uVar4;
          local_70 = (char *)(lVar3 + (lVar6 >> 0x1d));
          local_100 = lVar3 + (long)(int)(uVar4 + 1) * 8;
          local_f8 = ~uVar4 + uVar8;
          FUN_00d76710(&local_70,&local_100);
          *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
                    /* try { // try from 00d6bc08 to 00d6bc17 has its CatchHandler @ 00d6be48 */
          lVar6 = FUN_00d6a698(param_1,param_3,param_4);
          if (lVar6 != 0) {
            iVar2 = *(int *)(lVar6 + 0x18);
            if (iVar2 < 1) {
              *(undefined4 *)(lVar6 + 0x18) = 0;
            }
            else {
              uVar5 = 0;
              uVar8 = 0;
              do {
                plVar7 = *(long **)(*(long *)(lVar6 + 0x10) + uVar5 * 8);
                if (*plVar7 == param_5) {
                  if ((long *)plVar7[5] != (long *)0x0) {
                    (**(code **)(*(long *)plVar7[5] + 8))();
                  }
                  plVar7[5] = -1;
                  if ((long *)plVar7[3] != (long *)0x0) {
                    (**(code **)(*(long *)plVar7[3] + 8))();
                  }
                  operator_delete(plVar7);
                  *(undefined8 *)(*(long *)(lVar6 + 0x10) + uVar5 * 8) = 0;
                  iVar2 = *(int *)(lVar6 + 0x18);
                }
                else {
                  if (uVar5 != uVar8) {
                    *(long **)(*(long *)(lVar6 + 0x10) + (long)(int)uVar8 * 8) = plVar7;
                    *(undefined8 *)(*(long *)(lVar6 + 0x10) + uVar5 * 8) = 0;
                  }
                  uVar8 = uVar8 + 1;
                }
                uVar5 = uVar5 + 1;
              } while ((long)uVar5 < (long)iVar2);
              *(uint *)(lVar6 + 0x18) = uVar8;
              if (uVar8 != 0) break;
            }
                    /* try { // try from 00d6bccc to 00d6bcdb has its CatchHandler @ 00d6be48 */
            FUN_00d6be7c(param_1,param_3,param_4);
          }
        }
        break;
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x100000000;
    } while (uVar8 != uVar5);
  }
                    /* try { // try from 00d6bce0 to 00d6bce3 has its CatchHandler @ 00d6be64 */
  pthread_mutex_unlock(local_80);
  lVar6 = *(long *)(param_2 + 0x20);
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0xe300000030,
               lVar6 + 0x10,0,uVar1);
  lVar6 = local_100;
  if (local_100 != 0) {
    local_70 = (char *)0x0;
    iStack_68 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d6bd4c to 00d6bdaf has its CatchHandler @ 00d6be68 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,iStack_68);
    lVar6 = lVar6 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar6,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x1b;
    local_b0 = "Rtp::AudioIo::removeSession";
    local_c0 = local_80;
    FUN_0117d7a0(lVar6,&local_b0,&local_c0);
    FUN_0117dc58(lVar6,&local_d0);
    local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
    iStack_68 = 0x11;
    local_70 = "Sink Payload Name";
    uStack_78 = 3;
                    /* try { // try from 00d6bdd0 to 00d6bde3 has its CatchHandler @ 00d6be60 */
    uVar1 = FUN_00d76558(&local_100,&local_70,&local_80,param_4);
    local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
    uStack_78 = 3;
    local_90 = (undefined *)CONCAT44(local_90._4_4_,*(undefined4 *)(param_1 + 200));
    local_70 = "Session Count";
    iStack_68 = 0xd;
                    /* try { // try from 00d6be08 to 00d6be17 has its CatchHandler @ 00d6be5c */
    FUN_008e24ac(uVar1,&local_70,&local_80,&local_90);
  }
  FUN_0109275c(&local_100);
  FUN_00d6b3e4(param_1);
  return;
}

