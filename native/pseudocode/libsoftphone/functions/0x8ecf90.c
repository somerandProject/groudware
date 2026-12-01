// rea decompile_all
// name: VideoCodec::RtpDemuxer::addPacket
// address: 0x8ecf90
// body: available
// range: 0x8ecf90-0x8ed117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::RtpDemuxer::addPacket(bool, unsigned int, ali::time::ntp_timestamp, unsigned int,
   void const*, int) */

bool VideoCodec::RtpDemuxer::addPacket(RtpDemuxer *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  void *__s;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *local_70;
  int local_68;
  undefined8 *local_60;
  int local_58;
  undefined8 *local_50;
  int local_48;
  
  createFragments(&local_70);
  iVar5 = local_68;
  if (local_68 != 0) {
    iVar9 = local_68;
    do {
      puVar8 = (undefined8 *)*local_70;
      local_50 = local_70 + 1;
      iVar4 = iVar9 + -1;
      local_60 = local_70;
      local_58 = iVar9;
      local_48 = iVar4;
      FUN_008ede7c(&local_60,&local_50);
      local_68 = iVar4;
                    /* try { // try from 008ed020 to 008ed02b has its CatchHandler @ 008ed138 */
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0x10))(param_1,puVar8);
      iVar9 = iVar4;
      if (plVar6 == (long *)0x0) {
        if (puVar8 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar8 + 1) = 0;
          __s = (void *)*puVar8;
          if (*(int *)((long)puVar8 + 0xc) != 0) {
            memset(__s,0,(long)*(int *)((long)puVar8 + 0xc));
            __s = (void *)*puVar8;
          }
          if (__s != (void *)0x0) {
            operator_delete__(__s);
          }
          operator_delete(puVar8);
          iVar9 = local_68;
        }
      }
      else {
        uVar3 = *(uint *)(plVar6 + 1);
        uVar7 = (ulong)uVar3;
        uVar2 = uVar3;
        if (-1 < (int)uVar3) {
          uVar2 = 0;
        }
        do {
          if ((int)uVar7 < 1) goto LAB_008ed070;
          lVar1 = uVar7 * 8;
          uVar7 = uVar7 - 1;
        } while (*(uint *)((long)puVar8 + 0x1c) < *(uint *)(*(long *)(*plVar6 + -8 + lVar1) + 0x1c))
        ;
        uVar2 = (int)uVar7 + 1;
LAB_008ed070:
        if (*(int *)((long)puVar8 + 0x24) == 1) {
          *(undefined1 *)((long)plVar6 + 0x1c) = 1;
        }
        local_50 = puVar8;
        if ((int)uVar3 < *(int *)((long)plVar6 + 0xc)) {
                    /* try { // try from 008ecfcc to 008ecfdb has its CatchHandler @ 008ed120 */
          FUN_008edf90(plVar6,uVar2,0,puVar8,1);
        }
        else {
                    /* try { // try from 008ed094 to 008ed0a3 has its CatchHandler @ 008ed120 */
          FUN_008ee2dc(plVar6,uVar2,0,puVar8,1);
        }
      }
    } while (iVar9 != 0);
                    /* try { // try from 008ed0e0 to 008ed0eb has its CatchHandler @ 008ed118 */
    flush(param_1,false);
  }
  FUN_008ed694(&local_70);
  return iVar5 != 0;
}

